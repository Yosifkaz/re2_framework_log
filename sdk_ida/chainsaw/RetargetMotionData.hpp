#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::RetargetMotionData : public chainsaw::AppObjectBase {
public:
    uint32_t _MotionBankID; // 0x10
    uint32_t _MotionID; // 0x14
    uint32_t _DisableFeatureGroup; // 0x18
    bool _NormalizeInterpolation; // 0x1c
    char pad_1d[0x3];
}; // Size: 0x20
#pragma pack(pop)
