#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::GroundAdsorber;
class via::physics::CharacterController;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Step : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    bool IsCharacterControllerSwitchFilter; // 0x30
    bool IsCharacterControllerSwitchFrameSet; // 0x31
    char pad_32[0x2];
    float CharacterControllerOffFrame; // 0x34
    float CharacterControllerOnFrame; // 0x38
    char pad_3c[0x4];
    via::physics::CharacterController* _CharacterController_k__BackingField; // 0x40
    chainsaw::GroundAdsorber* _GroundAdsorber_k__BackingField; // 0x48
    bool GravityOff; // 0x50
    bool GravityOffKeep; // 0x51
    char pad_52[0x2];
    float Timer; // 0x54
    uint32_t Execute; // 0x58
    bool ConstraintRequested; // 0x5c
    char pad_5d[0x3];
}; // Size: 0x60
#pragma pack(pop)
