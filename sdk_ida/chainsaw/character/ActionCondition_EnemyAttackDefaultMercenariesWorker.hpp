#pragma once
#include ".\ActionCondition_DefaultWorker.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackDefaultMercenariesWorker : public chainsaw::character::ActionCondition_DefaultWorker {
public:
    class StateType__ {
    }; // Size: 0x0

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::AsyncCastRay* _CastRay_k__BackingField; // 0x30
    float _CastRayInterval_k__BackingField; // 0x38
    bool _IsIgnoreOutCamera_k__BackingField; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)
