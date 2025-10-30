#pragma once
#include ".\LayerBase.hpp"
class chainsaw::posteffect::FilterSettingDepthOfField;
#pragma pack(push, 1)
class chainsaw::posteffect::GrappleLayer : public chainsaw::posteffect::LayerBase {
public:
    chainsaw::posteffect::FilterSettingDepthOfField* _DepthOfFieldRef; // 0x60
    bool _IsOnUse; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
