#pragma once
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::CharacterBodyUpdater;
class chainsaw::GroundAdsorber;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_AddMoveAcceleration : public chainsaw::BehaviorTreeActionBase {
public:
    class DirectionType__ {
    }; // Size: 0x0

    class DirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CharacterBodyUpdater* _BodyUpdater_k__BackingField; // 0x20
    chainsaw::GroundAdsorber* _GroundAdsorber_k__BackingField; // 0x28
    int32_t _Type; // 0x30
    float _Acceleration; // 0x34
}; // Size: 0x38
#pragma pack(pop)
