#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class via::physics::CharacterController;
class chainsaw::GroundAdsorber;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Jump : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class TargetType__ {
    }; // Size: 0x0

    class SetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Target; // 0x30
    int32_t StartType; // 0x34
    int32_t EndType; // 0x38
    float StartFrame; // 0x3c
    float EndFrame; // 0x40
    char pad_44[0x4];
    via::physics::CharacterController* _CharacterController_k__BackingField; // 0x48
    chainsaw::GroundAdsorber* _GroundAdsorber_k__BackingField; // 0x50
    float Timer; // 0x58
    bool Execute; // 0x5c
    char pad_5d[0x3];
}; // Size: 0x60
#pragma pack(pop)
