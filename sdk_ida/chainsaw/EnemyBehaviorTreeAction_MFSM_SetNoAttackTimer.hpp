#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_SetNoAttackTimer : public chainsaw::BehaviorTreeActionBase {
public:
    class Timing__ {
    }; // Size: 0x0

    class Timing : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t setTiming; // 0x20
    float noAttackTime; // 0x24
    bool isDeprivation; // 0x28
    char pad_29[0x3];
}; // Size: 0x2c
#pragma pack(pop)
