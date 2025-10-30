#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ArmIkInterpolationInfo : public chainsaw::AppObjectBase {
public:
    float _Rate_k__BackingField; // 0x10
    bool Valid; // 0x14
    bool Enabled; // 0x15
    char pad_16[0x2];
    float LastRate; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
