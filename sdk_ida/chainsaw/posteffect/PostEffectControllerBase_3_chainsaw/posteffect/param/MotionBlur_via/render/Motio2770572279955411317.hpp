#pragma once
class chainsaw::posteffect::param::MotionBlur;
class chainsaw::posteffect::PostEffectController;
class via::render::MotionBlur;
class chainsaw::posteffect::LayerBase;
class chainsaw::posteffect::PostEffectCascade;
class chainsaw::CameraControllerRoot;
class chainsaw::posteffect::FilterSettingBase_2_chainsaw::posteffect::param::MotionBlur_chainsaw::posteffect::Fil5275918597121687737;
#pragma pack(push, 1)
class chainsaw::posteffect::PostEffectControllerBase_3_chainsaw::posteffect::param::MotionBlur_via::render::Motio2770572279955411317 {
public:
    char pad_0[0x58];
    chainsaw::posteffect::PostEffectController* _PostEffectController; // 0x58
    bool _NeedToUpdate; // 0x60
    char pad_61[0x7];
    via::render::MotionBlur* _RefFilterComponent; // 0x68
    chainsaw::CameraControllerRoot* _CurrentCamera; // 0x70
    chainsaw::posteffect::PostEffectCascade* _BusyPostEffectCascade; // 0x78
    chainsaw::posteffect::param::MotionBlur* _CurrentParam; // 0x80
    chainsaw::posteffect::param::MotionBlur* _TempParam; // 0x88
    chainsaw::posteffect::FilterSettingBase_2_chainsaw::posteffect::param::MotionBlur_chainsaw::posteffect::Fil5275918597121687737* _TopLayer; // 0x90
    chainsaw::posteffect::LayerBase* _UsedLayerBefore; // 0x98
    bool _NextForceFinish; // 0xa0
    bool _BlendedFromDefault; // 0xa1
    char pad_a2[0x2];
    int32_t _PauseEndFrameCount; // 0xa4
}; // Size: 0xa8
#pragma pack(pop)
