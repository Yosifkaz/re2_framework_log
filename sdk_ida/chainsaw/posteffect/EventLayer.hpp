#pragma once
#include ".\LayerBase.hpp"
class chainsaw::posteffect::FilterSettingDepthOfField;
#pragma pack(push, 1)
class chainsaw::posteffect::EventLayer : public chainsaw::posteffect::LayerBase {
public:
    bool _Enabled; // 0x60
    char pad_61[0x7];
    chainsaw::posteffect::FilterSettingDepthOfField* _DofSetting; // 0x68
}; // Size: 0x70
#pragma pack(pop)
