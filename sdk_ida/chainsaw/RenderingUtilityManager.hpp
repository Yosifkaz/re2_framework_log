#pragma once
#include "..\via\Float4.hpp"
#include "..\via\vec3.hpp"
#include "..\AppSingletonBase.hpp"
class System::Action;
class chainsaw::GraphicsSettingElementApplierFilmGrainNoise;
class via::threading::SimpleReaderWriterLock;
class chainsaw::GraphicsSettingAggregatorShadow;
class chainsaw::GraphicsSettingElementApplierRagdollQuality;
class chainsaw::GraphicsSettingElementApplierVsync;
class chainsaw::GraphicsSettingElementApplierFragileQuality;
class chainsaw::GraphicsSettingElementApplierUpscalingQualityFSR1;
class chainsaw::GraphicsSettingElementApplierLensFlare;
class chainsaw::GraphicsSettingElementApplierUpscalingQualityFSR2;
class chainsaw::GraphicsSettingElementApplierRainQuality;
class chainsaw::GraphicsSettingElementApplierMovieResolution;
class System::Object;
class chainsaw::GraphicsSettingElementApplierColorSpace;
class chainsaw::GraphicsSettingElementApplierImageQuality;
class chainsaw::GraphicsSettingElementApplierShadowContactShadowEnable;
class System::Collections::Generic::Dictionary_2_chainsaw::SSTOverrideID_via::render::SparseShadowTreeHolder_;
class chainsaw::GraphicsSettingElementApplierEffectVolume;
class System::Collections::Generic::List_1_chainsaw::StreamingDummyController_;
class chainsaw::GraphicsSettingAggregatorUpscaler;
class chainsaw::GraphicsSettingElementApplierVolumeLight;
class chainsaw::GraphicsSettingElementBaseQuality;
class chainsaw::GraphicsSettingElementApplierResolution;
class chainsaw::GraphicsSettingElementApplierRaytracing;
class chainsaw::GraphicsSettingElementApplierHDR;
class chainsaw::GraphicsSettingElementApplierMesh;
class chainsaw::GraphicsSettingElementApplierMotionBlur;
class chainsaw::GraphicsSettingElementApplierFrameRule;
class chainsaw::GraphicsSettingElementApplierFrameRate;
class chainsaw::GraphicsSettingElementApplierShadowQuality;
class chainsaw::GraphicsSettingElementApplierShadowCache;
class chainsaw::GraphicsSettingElementApplierSSAO;
class chainsaw::GraphicsSettingElementApplierShadowDynamicShadowEnable;
class chainsaw::GraphicsSettingElementApplierHFR;
class chainsaw::GraphicsSettingElementApplierSSSSS;
class chainsaw::GraphicsSettingElementApplierRenderingMethod;
class chainsaw::GraphicsSettingElementApplierTextureQuality;
class chainsaw::GraphicsSettingElementApplierSpecificLightQuality;
class chainsaw::GraphicsSettingElementApplierTextureStreamingPoolSize;
class chainsaw::GraphicsSettingElementApplierTextureSampler;
class chainsaw::GraphicsSettingElementApplierAA;
class chainsaw::GraphicsSettingElementApplierBloom;
class chainsaw::GraphicsSettingElementApplierSSR;
class chainsaw::GraphicsSettingElementApplierSpecificEffectQuality;
class chainsaw::GraphicsSettingElementApplierParticleLighting;
class chainsaw::GraphicsSettingAggregatorColorSpace;
class chainsaw::GraphicsSettingElementApplierLensDistortion;
class chainsaw::GraphicsSettingElementApplierDoF;
class chainsaw::GraphicsSettingElementApplierStrandHair;
class chainsaw::GraphicsSettingElementApplierTessellation;
class chainsaw::GraphicsSettingElementApplierDropPartsDisp;
class chainsaw::GraphicsSettingElementApplierRagdollDrawNum;
class chainsaw::GraphicsSettingElementApplierRetargetMotion;
class chainsaw::GraphicsSettingAggregatorFrameRate;
class chainsaw::GraphicsSettingsAggregtorTexture;
#pragma pack(push, 1)
class chainsaw::RenderingUtilityManager : public AppSingletonBase {
public:
    System::Action* DisplaySettingChangedEvent; // 0x10
    via::threading::SimpleReaderWriterLock* _PerformanceLockObj; // 0x18
    bool _NextIsInsidePerformanceOptimizeZone; // 0x20
    bool _OptimizeZoneShadowOnWetDisable; // 0x21
    bool _OptimizeZoneDisableFootsteps; // 0x22
    bool _OptimizeZoneDisableDeathVFX; // 0x23
    bool _IsInsidePerformanceOptimizeZone; // 0x24
    bool _IsInsideOptimizeZoneAndOptimizationsEnabled; // 0x25
    bool _IsInsideOptimizeZoneAndLightOptimizationsEnabled; // 0x26
    char pad_27[0x1];
    System::Object* _WaterDepthLockObj; // 0x28
    int32_t _WaterPixelDepthOffsetTargets; // 0x30
    via::Float4 _WaterPixelDepthOffsetP1; // 0x34
    float _PendingWaterPixelDepthOffsetRange; // 0x54
    via::threading::SimpleReaderWriterLock* _SSTLockObj; // 0x58
    System::Collections::Generic::Dictionary_2_chainsaw::SSTOverrideID_via::render::SparseShadowTreeHolder_* _SSTOverrideDict; // 0x60
    via::threading::SimpleReaderWriterLock* _DummyLockObj; // 0x68
    System::Collections::Generic::List_1_chainsaw::StreamingDummyController_* _ActiveDummyList; // 0x70
    bool _IsStreamingDummyPositionRequested; // 0x78
    char pad_79[0x7];
    via::vec3 _RequestedStreamingDummyPosition; // 0x80
    char pad_9c[0x4];
    chainsaw::GraphicsSettingElementApplierRaytracing* _SettingRaytracing_k__BackingField; // 0xa0
    chainsaw::GraphicsSettingElementApplierHDR* _SettingHDR_k__BackingField; // 0xa8
    chainsaw::GraphicsSettingElementApplierColorSpace* _SettingColorSpace_k__BackingField; // 0xb0
    chainsaw::GraphicsSettingElementApplierVsync* _SettingVsync_k__BackingField; // 0xb8
    chainsaw::GraphicsSettingElementApplierFrameRule* _SettingFrameRule_k__BackingField; // 0xc0
    chainsaw::GraphicsSettingElementApplierFrameRate* _SettingFrameRate_k__BackingField; // 0xc8
    chainsaw::GraphicsSettingElementApplierShadowQuality* _SettingShadowQuality_k__BackingField; // 0xd0
    chainsaw::GraphicsSettingElementApplierShadowCache* _SettingShadowCache_k__BackingField; // 0xd8
    chainsaw::GraphicsSettingElementApplierShadowContactShadowEnable* _SettingContactShadowEnable_k__BackingField; // 0xe0
    chainsaw::GraphicsSettingElementApplierShadowDynamicShadowEnable* _SettingDynamicShadowEnable_k__BackingField; // 0xe8
    chainsaw::GraphicsSettingElementApplierSSSSS* _SettingSSSSS_k__BackingField; // 0xf0
    chainsaw::GraphicsSettingElementApplierMotionBlur* _SettingMotionBlur_k__BackingField; // 0xf8
    chainsaw::GraphicsSettingElementApplierVolumeLight* _SettingVolumeLight_k__BackingField; // 0x100
    chainsaw::GraphicsSettingElementApplierSSAO* _SettingSSAO_k__BackingField; // 0x108
    chainsaw::GraphicsSettingElementApplierRenderingMethod* _SettingRenderingMethod_k__BackingField; // 0x110
    chainsaw::GraphicsSettingElementApplierTextureQuality* _SettingTextureQuality_k__BackingField; // 0x118
    chainsaw::GraphicsSettingElementApplierTextureStreamingPoolSize* _SettingStreamingPoolSize_k__BackingField; // 0x120
    chainsaw::GraphicsSettingElementApplierTextureSampler* _SettingTextureSampler_k__BackingField; // 0x128
    chainsaw::GraphicsSettingElementApplierMesh* _SettingMesh_k__BackingField; // 0x130
    chainsaw::GraphicsSettingElementApplierAA* _SettingAA_k__BackingField; // 0x138
    chainsaw::GraphicsSettingElementApplierBloom* _SettingBloom_k__BackingField; // 0x140
    chainsaw::GraphicsSettingElementApplierSSR* _SettingSSR_k__BackingField; // 0x148
    chainsaw::GraphicsSettingElementApplierParticleLighting* _SettingParticleLighting_k__BackingField; // 0x150
    chainsaw::GraphicsSettingElementApplierLensFlare* _SettingLensFlare_k__BackingField; // 0x158
    chainsaw::GraphicsSettingElementApplierLensDistortion* _SettingLensDistortion_k__BackingField; // 0x160
    chainsaw::GraphicsSettingElementApplierImageQuality* _SettingImageQuality_k__BackingField; // 0x168
    chainsaw::GraphicsSettingElementApplierDoF* _SettingDoF_k__BackingField; // 0x170
    chainsaw::GraphicsSettingElementApplierFilmGrainNoise* _SettingFilmGrainNoise_k__BackingField; // 0x178
    chainsaw::GraphicsSettingElementApplierEffectVolume* _SettingEffectVolume_k__BackingField; // 0x180
    chainsaw::GraphicsSettingElementApplierStrandHair* _SettingStrandHair_k__BackingField; // 0x188
    chainsaw::GraphicsSettingElementApplierTessellation* _SettingTessellation_k__BackingField; // 0x190
    chainsaw::GraphicsSettingElementApplierUpscalingQualityFSR1* _SettingUpscalingQualityFSR1_k__BackingField; // 0x198
    chainsaw::GraphicsSettingElementApplierUpscalingQualityFSR2* _SettingUpscalingQualityFSR2_k__BackingField; // 0x1a0
    chainsaw::GraphicsSettingElementApplierHFR* _SettingHFR_k__BackingField; // 0x1a8
    chainsaw::GraphicsSettingElementApplierMovieResolution* _SettingMovieResolution_k__BackingField; // 0x1b0
    chainsaw::GraphicsSettingElementApplierDropPartsDisp* _SettingDropPartsDisp_k__BackingField; // 0x1b8
    chainsaw::GraphicsSettingElementApplierRagdollDrawNum* _SettingRagdollDrawNum_k__BackingField; // 0x1c0
    chainsaw::GraphicsSettingElementApplierRagdollQuality* _SettingRagdollQuality_k__BackingField; // 0x1c8
    chainsaw::GraphicsSettingElementApplierRetargetMotion* _SettingRetargetMotion_k__BackingField; // 0x1d0
    chainsaw::GraphicsSettingElementApplierRainQuality* _SettingRainQuality_k__BackingField; // 0x1d8
    chainsaw::GraphicsSettingElementApplierFragileQuality* _SettingFragileQuality_k__BackingField; // 0x1e0
    chainsaw::GraphicsSettingElementApplierSpecificLightQuality* _SettingSpecificLightQuality_k__BackingField; // 0x1e8
    chainsaw::GraphicsSettingElementApplierSpecificEffectQuality* _SettingSpecificEffectQuality_k__BackingField; // 0x1f0
    chainsaw::GraphicsSettingAggregatorFrameRate* _AggregatorFrameRate; // 0x1f8
    chainsaw::GraphicsSettingAggregatorShadow* _AggregatorShadow; // 0x200
    chainsaw::GraphicsSettingAggregatorUpscaler* _AggregatorUpscaler; // 0x208
    chainsaw::GraphicsSettingsAggregtorTexture* _AggregatorTexture; // 0x210
    chainsaw::GraphicsSettingAggregatorColorSpace* _AggregatorColorSpace; // 0x218
    int32_t _OptionID_DisplayScreenPriority_value; // 0x220
    int32_t _OptionID_PCGraphicsStrandHair; // 0x224
    int32_t _OptionID_PCGraphicsTessellation; // 0x228
    int32_t _OptionID_PCGraphicsMovieResolution; // 0x22c
    int32_t _OptionID_PCGraphicsDropPartsDisp; // 0x230
    int32_t _OptionID_PCGraphicsRagdollDrawNum; // 0x234
    int32_t _OptionID_PCGraphicsRagdollQuality; // 0x238
    int32_t _OptionID_PCGraphicsRetargetMotion; // 0x23c
    int32_t _OptionID_PCGraphicsRainQuality; // 0x240
    int32_t _OptionID_PCGraphicsFragileQuality; // 0x244
    int32_t _OptionID_PCGraphicsSpecificLightQuality; // 0x248
    int32_t _OptionID_PCGraphicsSpecificEffectQuality; // 0x24c
}; // Size: 0x250
#pragma pack(pop)
