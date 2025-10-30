#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d2z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeAction_MFSM_SetTentacleAddMotion : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1d2z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
