#pragma once
#include ".\AnimationControlUnit.hpp"
class via::motion::Motion;
class chainsaw::AnimationController;
class chainsaw::IkArmFitUnit;
class chainsaw::Ch1c0ContextCommon;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch1c0ArmFitTwoHandWeaponUnit : public chainsaw::AnimationControlUnit {
public:
    via::motion::Motion* _Motion; // 0x50
    chainsaw::AnimationController* _AnimationController; // 0x58
    chainsaw::IkArmFitUnit* _ArmFitUnit; // 0x60
    chainsaw::Ch1c0ContextCommon* _Ch1c0Context; // 0x68
    via::Joint* _LeftHandJoint; // 0x70
    via::Joint* _RightHandJoint; // 0x78
    int32_t _LeftHandJointIndex; // 0x80
    int32_t _RightHandJointIndex; // 0x84
    int32_t _LeftHandIndex; // 0x88
    int32_t _RightHandIndex; // 0x8c
    bool _LeftHandedMode; // 0x90
    char pad_91[0x3];
    int32_t _TargetLayerIdx; // 0x94
}; // Size: 0x98
#pragma pack(pop)
