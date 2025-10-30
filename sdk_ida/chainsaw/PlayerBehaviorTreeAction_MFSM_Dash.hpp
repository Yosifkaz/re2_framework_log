#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::DampingParam;
class chainsaw::DampingFloat;
class via::physics::CharacterController;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Dash : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float AccelStartFrame; // 0x30
    float AccelTarget; // 0x34
    float SlideSpeed; // 0x38
    char pad_3c[0x4];
    chainsaw::DampingParam* StartDampingParam; // 0x40
    chainsaw::DampingParam* EndDampingParam; // 0x48
    via::physics::CharacterController* _CharacterController_k__BackingField; // 0x50
    chainsaw::DampingFloat* Speed; // 0x58
    float Timer; // 0x60
    uint32_t Phase; // 0x64
}; // Size: 0x68
#pragma pack(pop)
