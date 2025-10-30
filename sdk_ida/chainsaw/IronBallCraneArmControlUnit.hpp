#pragma once
#include ".\AnimationControlUnit.hpp"
class via::Joint;
class chainsaw::DampingFloat;
class chainsaw::GmIronBallCrane;
class System::Action_2_chainsaw::IronBallCraneArmControlUnit_System::Single_;
#pragma pack(push, 1)
class chainsaw::IronBallCraneArmControlUnit : public chainsaw::AnimationControlUnit {
public:
    int32_t _ArmMoveSign_k__BackingField; // 0x50
    bool _PauseSwing_k__BackingField; // 0x54
    char pad_55[0x3];
    float _StartWaitTimer_k__BackingField; // 0x58
    float _BackWaitTimer_k__BackingField; // 0x5c
    float _ArmSwingSpeed_k__BackingField; // 0x60
    float _ArmSwingTimer; // 0x64
    via::Joint* _ArmRootJoint; // 0x68
    chainsaw::DampingFloat* _ArmRootAngle; // 0x70
    chainsaw::GmIronBallCrane* _Crane; // 0x78
    int32_t _PrevArmMoveSign; // 0x80
    char pad_84[0x4];
    System::Action_2_chainsaw::IronBallCraneArmControlUnit_System::Single_* FinishedArmUpdateEventHandler; // 0x88
}; // Size: 0x90
#pragma pack(pop)
