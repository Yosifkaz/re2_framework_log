#pragma once
#include ".\LayerBase.hpp"
class chainsaw::posteffect::SetPostEffectParam;
class chainsaw::posteffect::FilterSettingDepthOfField;
class chainsaw::posteffect::FilterSettingLensDistortion;
class chainsaw::posteffect::FilterSettingToneMapping;
class chainsaw::posteffect::FilterSettingSoftBloom;
class chainsaw::posteffect::FilterSettingColorCorrect;
#pragma pack(push, 1)
class chainsaw::posteffect::PhotoModeLayer : public chainsaw::posteffect::LayerBase {
public:
    bool _Enable; // 0x60
    bool _RequestEnable; // 0x61
    bool _AnimationStartFlag; // 0x62
    char pad_63[0x5];
    chainsaw::posteffect::SetPostEffectParam* _RefSetPostEffectParam; // 0x68
    uint32_t _UsePostEffectFlags; // 0x70
    int32_t _OldDOFType; // 0x74
    float _SaveDistortionCoef; // 0x78
    char pad_7c[0x4];
    chainsaw::posteffect::FilterSettingDepthOfField* _DepthOfFieldSetting; // 0x80
    chainsaw::posteffect::FilterSettingToneMapping* _ToneMappingSetting; // 0x88
    chainsaw::posteffect::FilterSettingSoftBloom* _SoftBloomSetting; // 0x90
    chainsaw::posteffect::FilterSettingLensDistortion* _LensDistortionSetting; // 0x98
    chainsaw::posteffect::FilterSettingColorCorrect* _ColorCorrectSetting; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
