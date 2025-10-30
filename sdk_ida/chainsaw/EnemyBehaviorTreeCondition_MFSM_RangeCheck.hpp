#pragma once
#include "..\via\Range.hpp"
#include ".\BehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_RangeCheck : public chainsaw::BehaviorTreeConditionBase {
public:
    class RangeTypes__ {
    }; // Size: 0x0

    class RangeTypes : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _RangeType; // 0x30
    via::Range _Range; // 0x34
    char pad_4c[0x4];
    via::Range _AngleRad; // 0x50
}; // Size: 0x68
#pragma pack(pop)
