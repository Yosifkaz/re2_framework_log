#pragma once
#include ".\LayerBase.hpp"
class chainsaw::posteffect::FilterSettingDepthOfField;
class chainsaw::posteffect::SetPostEffectParam;
#pragma pack(push, 1)
class chainsaw::posteffect::BinocularLayer : public chainsaw::posteffect::LayerBase {
public:
    chainsaw::posteffect::FilterSettingDepthOfField* _DepthOfFieldSetting; // 0x60
    chainsaw::posteffect::SetPostEffectParam* _RefSetPostEffectParam; // 0x68
    uint32_t _UsePostEffectFlags; // 0x70
    float _FovMinBlurFocusRange; // 0x74
    float _FovMinFocusRange; // 0x78
    float _FovMaxBlurFocusRange; // 0x7c
    float _FovMaxFocusRange; // 0x80
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)
