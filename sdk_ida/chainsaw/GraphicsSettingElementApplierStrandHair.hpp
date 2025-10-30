#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GraphicsSettingElementApplierStrandHair : public chainsaw::AppObjectBase {
public:
    char pad_10[0x1c];
    bool _IsEnableStrandHair_k__BackingField; // 0x2c
    char pad_2d[0x3];
    int32_t _StrandHairQualityType_k__BackingField; // 0x30
    float _StrandHairQualityRate_k__BackingField; // 0x34
}; // Size: 0x38
#pragma pack(pop)
