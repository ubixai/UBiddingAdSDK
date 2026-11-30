//
//  UMTAdnInfo.h
//  UBiMAXAdSDK
//
//  Created by guoqiang on 2025/1/16.
//

#import "UMTInterfaceBaseObject.h"
#import "UMTGlobalDefine.h"
#import "UMTAdSDKConfiguration.h"

NS_ASSUME_NONNULL_BEGIN

///  adn 扩展参数 子平台名称,
///  仅支持 UBiXAdx
extern NSString *const UMTAdnExtraParam_PlatformName;
///  adn 扩展参数 子平台广告位,
///  仅支持 UBiXAdx
extern NSString *const UMTAdnExtraParam_PlatformSlotId;


/// 素材明细信息（只读快照，一条素材一个元素）
@interface UMTMaterialDetailInfo : UMTInterfaceBaseObject

/// 素材类型（0 未知 / 1 图片 / 2 视频）
@property (nonatomic, assign, readonly) UMTAdnMaterialType materialType;
/// 素材文件地址（图片原图或视频文件地址）
@property (nonatomic, copy, readonly) NSString *materialUrl;
/// 视频封面图地址，非视频素材为空串
@property (nonatomic, copy, readonly) NSString *videoCoverUrl;
/// 素材唯一标识，取 materialUrl 的 MD5。不使用广告源自有的 creativeId
@property (nonatomic, copy, readonly) NSString *materialId;
/// 素材宽度（px），图片和视频共用，缺失为 0
@property (nonatomic, assign, readonly) int32_t width;
/// 素材高度（px），图片和视频共用，缺失为 0
@property (nonatomic, assign, readonly) int32_t height;
/// 视频时长（ms），仅视频有效，图片或缺失为 0
@property (nonatomic, assign, readonly) int32_t duration;

@end

/// 广告素材信息（只读快照，来源于竞胜广告源上报的送审素材）
@interface UMTMaterialInfo : UMTInterfaceBaseObject

/// 广告标题，未提供为空串
@property (nonatomic, copy, readonly) NSString *title;
/// 广告描述，未提供为空串
@property (nonatomic, copy, readonly) NSString *adDescription;
/// 应用名称，未提供为空串
@property (nonatomic, copy, readonly) NSString *appName;
/// 应用 universalLink，未提供为空串
@property (nonatomic, copy, readonly) NSString *universalLink;
/// 素材来源，未提供为空串
@property (nonatomic, copy, readonly) NSString *source;
/// 素材明细列表，广告源未上报素材时为空数组
@property (nonatomic, copy, readonly) NSArray<UMTMaterialDetailInfo *> *materialDetailInfo;
/// 应用拉起地址，未提供为空串
@property (nonatomic, copy, readonly) NSString *deeplinkUrl;
/// 应用下载地址，未提供为空串
@property (nonatomic, copy, readonly) NSString *downloadUrl;
/// 落地页地址，未提供为空串
@property (nonatomic, copy, readonly) NSString *landingPageUrl;
/// 应用包名，未提供为空串
@property (nonatomic, copy, readonly) NSString *appPackageName;
/// 预留字段，当前固定为空串
@property (nonatomic, copy, readonly) NSString *extraInfo;

@end


@interface UMTAdnInfo : UMTInterfaceBaseObject

@property (nonatomic, copy, readonly) NSString *adnId;

@property (nonatomic, copy, readonly) NSString *adnName;

@property (nonatomic, copy, readonly) NSString *adnSlotId;

@property (nonatomic, assign) uint64_t price;

@property (nonatomic, assign, readonly) int64_t signedPrice;

@property (nonatomic, strong) NSDictionary *extraParams;

/// 竞价类型 (1=ClientBidding, 2=Waterfall)
@property (nonatomic, assign, readonly) NSInteger adnBiddingType;

/// 瀑布流层级索引
@property (nonatomic, assign, readonly) NSInteger adnWaterfallIndex;

/// 流量分组 ID
@property (nonatomic, copy, readonly, nullable) NSString *trafficGroupId;

/// 广告 eCPM 价格（单位：分）
@property (nonatomic, assign, readonly) uint64_t ecpm;

/// 广告 eCPM signed 价格（单位：分）
@property (nonatomic, assign, readonly) int64_t signedEcpm;

/// 请求 ID
@property (nonatomic, copy, readonly, nullable) NSString *requestId;

/// 聚合广告位 ID
@property (nonatomic, copy, readonly, nullable) NSString *adSlotId;

/// 广告类型
@property (nonatomic, assign, readonly) UMTAdType adType;

/// 用户信息配置
@property (nonatomic, copy, readonly, nullable) UMTUserInfoConfig *userInfoConfig;

/// ABTest ID
@property (nonatomic, copy, readonly, nullable) NSString *abTestId;

/// 扩展数据
@property (nonatomic, copy, readonly, nullable) NSString *extraData;

/// 竞价底价（单位：分）
@property (nonatomic, assign, readonly) uint64_t bidFloor;

/// 广告源广告类型
@property (nonatomic, assign, readonly) UMTAdType adnAdType;

/// 竞价时机 (1=竞价前渲染, 2=竞价后渲染)
@property (nonatomic, assign, readonly) NSInteger bidMoment;

/// 竞胜广告的素材信息快照；数据在加载成功回调前生成，之后多次读取结果不变。
/// 广告源未上报素材（materialPublicInfo 与 materialMap 均为空）时返回 nil；
/// 上报了但某字段缺失时该字段为空串。
- (nullable UMTMaterialInfo *)getMaterialInfo;

@end

NS_ASSUME_NONNULL_END
