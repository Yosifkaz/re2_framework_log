#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_ShootingFieldWaitCollider : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Timing; // 0x28
    bool _Flag; // 0x2c
    bool _InivinsibleFlag; // 0x2d
    char pad_2e[0x2];
}; // Size: 0x30
#pragma pack(pop)
