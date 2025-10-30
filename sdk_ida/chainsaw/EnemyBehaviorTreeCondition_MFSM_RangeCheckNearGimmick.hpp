#pragma once
#include "..\via\Range.hpp"
#include ".\BehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_RangeCheckNearGimmick : public chainsaw::BehaviorTreeConditionBase {
public:
    class CheckGimmickType__ {
    }; // Size: 0x0

    class CheckGimmickType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckType; // 0x30
    via::Range _CheckRange; // 0x34
}; // Size: 0x4c
#pragma pack(pop)
