#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::MotionInterpolationData;
#pragma pack(push, 1)
class chainsaw::MotionListData : public chainsaw::AppObjectBase {
public:
    uint32_t _BankType; // 0x10
    uint32_t _BankTypeMaskBit; // 0x14
    uint32_t _BankID; // 0x18
    uint32_t _PresetHash; // 0x1c
    chainsaw::MotionInterpolationData* _InterpolationData; // 0x20
}; // Size: 0x28
#pragma pack(pop)
