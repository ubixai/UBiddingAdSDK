# UBiddingAdSDK

UBidding 主 SDK。

CocoaPods 版本是 `4.1.2.13`。Swift Package Manager 使用 tag `4.1.2-13`。

### 使用 Swift Package Manager

```swift
.package(url: "https://github.com/ubixai/UBiddingAdSDK.git", exact: "4.1.2-13")
```

添加 product `UBiddingAdSDK` 后这样导入：

```objc
@import UBiddingAdSDK;
```

这个包会带上 `UBiXDaq` `2.8.1`。

宿主 target 的 Other Linker Flags 增加 `$(inherited) -ObjC`。
