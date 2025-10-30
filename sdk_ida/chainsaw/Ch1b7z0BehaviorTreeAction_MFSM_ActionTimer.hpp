#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_ActionTimer : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class ReturnState__ {
    }; // Size: 0x0

    class ReturnState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _FixCountMax; // 0x28
    float _RandomCountMax; // 0x2c
    int32_t _ReturnState; // 0x30
    bool _EnablePlDamage; // 0x34
    char pad_35[0x3];
    float _PlDamageMinTime; // 0x38
    int32_t _Category; // 0x3c
    float timeCount; // 0x40
    float timeCountMax; // 0x44
}; // Size: 0x48
#pragma pack(pop)
