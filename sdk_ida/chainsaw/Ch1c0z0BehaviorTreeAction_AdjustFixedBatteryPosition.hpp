#pragma once
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_AdjustFixedBatteryPosition : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    class AdjustTargetVecDirType__ {
    }; // Size: 0x0

    class AdjustTargetVecDirType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TargetVecDirType; // 0x28
    float _InterpolateTime; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
