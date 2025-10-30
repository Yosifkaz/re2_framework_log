#pragma once
class via::render::Cloudscape;
class chainsaw::posteffect::PostEffectController;
class chainsaw::posteffect::param::Cloudscape;
class chainsaw::posteffect::LayerBase;
class chainsaw::posteffect::FilterSettingBase_2_chainsaw::posteffect::param::Cloudscape_chainsaw::posteffect::Fil4781154328828142679;
class chainsaw::CameraControllerRoot;
class chainsaw::posteffect::PostEffectCascade;
#pragma pack(push, 1)
class chainsaw::posteffect::PostEffectControllerBase_3_chainsaw::posteffect::param::Cloudscape_via::render::Cloud15533865271260407612 {
public:
    char pad_0[0x58];
    chainsaw::posteffect::PostEffectController* _PostEffectController; // 0x58
    bool _NeedToUpdate; // 0x60
    char pad_61[0x7];
    via::render::Cloudscape* _RefFilterComponent; // 0x68
    chainsaw::CameraControllerRoot* _CurrentCamera; // 0x70
    chainsaw::posteffect::PostEffectCascade* _BusyPostEffectCascade; // 0x78
    chainsaw::posteffect::param::Cloudscape* _CurrentParam; // 0x80
    chainsaw::posteffect::param::Cloudscape* _TempParam; // 0x88
    chainsaw::posteffect::FilterSettingBase_2_chainsaw::posteffect::param::Cloudscape_chainsaw::posteffect::Fil4781154328828142679* _TopLayer; // 0x90
    chainsaw::posteffect::LayerBase* _UsedLayerBefore; // 0x98
    bool _NextForceFinish; // 0xa0
    bool _BlendedFromDefault; // 0xa1
    char pad_a2[0x2];
    int32_t _PauseEndFrameCount; // 0xa4
}; // Size: 0xa8
#pragma pack(pop)
