//
//  UMTWindowSceneSize.h
//  UBiX Ad SDK
//

/// 取当前激活窗口（容器）尺寸，避免 UIScreen.main 在 iPhone Duo 上的歧义。
/// 所有 pod（CustomAdnAdapter / UBiMAXDebuggerUI）及 Demo 共用此单一实现。
#import <CoreGraphics/CoreGraphics.h>

NS_ASSUME_NONNULL_BEGIN

/// 返回前台激活 UIWindowScene 下首个窗口的 bounds.size；
/// 仅在非 scene 环境（< iOS 13）回退 UIScreen.main.bounds.size。
CGSize UMTActiveWindowSize(void);

NS_ASSUME_NONNULL_END
