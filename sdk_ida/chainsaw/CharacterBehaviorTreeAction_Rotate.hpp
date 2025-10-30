#pragma once
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::CharacterBehaviorTreeAction_Rotate : public chainsaw::BehaviorTreeActionBase {
public:
    class DirectionType__ {
    }; // Size: 0x0

    class DirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Speed; // 0x20
    int32_t _Type; // 0x24
    chainsaw::CharacterBodyUpdater* _Updater_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
