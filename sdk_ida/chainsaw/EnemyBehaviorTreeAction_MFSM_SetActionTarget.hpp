#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_SetActionTarget : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x28
    bool _ShouldKeep; // 0x2c
    char pad_2d[0x3];
    via::GameObject* _InitialTargetObject_k__BackingField; // 0x30
    via::GameObject* _TargetObject_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
