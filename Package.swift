// swift-tools-version: 5.9
// Host target Other Linker Flags: $(inherited) -ObjC
import PackageDescription

let package = Package(
    name: "UBiddingAdSDK",
    platforms: [
        .iOS(.v13),
    ],
    products: [
        .library(
            name: "UBiddingAdSDK",
            targets: ["UBiddingAdSDKLink", "UBiddingAdSDK"]
        ),
    ],
    dependencies: [
        .package(
            url: "https://github.com/ubixai/UBiXDaq.git",
            exact: "2.8.1"
        ),
    ],
    targets: [
        .target(
            name: "UBiddingAdSDKLink",
            dependencies: [
                .product(name: "UBiXDaq", package: "UBiXDaq"),
                "UBiddingAdSDK",
            ],
            path: "SPM/UBiddingAdSDKLink",
            publicHeadersPath: "include"
        ),
        .binaryTarget(
            name: "UBiddingAdSDK",
            path: "UBiddingAdSDK.xcframework"
        ),
    ]
)
