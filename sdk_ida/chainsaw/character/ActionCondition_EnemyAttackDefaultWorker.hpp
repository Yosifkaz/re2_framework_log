#pragma once
#include ".\ActionCondition_DefaultWorker.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackDefaultWorker : public chainsaw::character::ActionCondition_DefaultWorker {
public:
    class StateType__ {
    }; // Size: 0x0

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::AsyncCastRay* _CastRay_k__BackingField; // 0x30
    float _CastRayInterval_k__BackingField; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
