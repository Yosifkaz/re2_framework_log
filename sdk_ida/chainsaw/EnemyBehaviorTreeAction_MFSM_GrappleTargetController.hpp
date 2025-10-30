#pragma once
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::CharacterBodyUpdater;
class chainsaw::EnemyBaseContext;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_GrappleTargetController : public chainsaw::BehaviorTreeActionBase {
public:
    class AppliedFlag__ {
    }; // Size: 0x0

    class JackState__ {
    }; // Size: 0x0

    class AppliedFlag : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class JackState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool NoDeath; // 0x20
    bool Invincible; // 0x21
    bool DisablePress; // 0x22
    char pad_23[0x5];
    chainsaw::CharacterBodyUpdater* targetBodyUpdater; // 0x28
    chainsaw::EnemyBaseContext* ownerContext; // 0x30
    uint32_t appliedFlag; // 0x38
    int32_t jackState; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
