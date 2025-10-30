#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::AutoWalkInterpolationMotionData : public via::clr::ManagedObject {
public:
    uint32_t MotionBankID; // 0x10
    uint32_t MotionID; // 0x14
    float StartCycleFromEnd; // 0x18
    float ChangeFrame; // 0x1c
    float StartFrame; // 0x20
    int32_t TargetBankType; // 0x24
}; // Size: 0x28
#pragma pack(pop)
