#pragma once
#include ".\AnimationControlUnitUserData.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::IronBallCraneArmControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    float _StartWaitTime; // 0x20
    float _BackWaitTime; // 0x24
    bool _NotBackLast; // 0x28
    char pad_29[0x3];
    float _ArmSwingEventAngle; // 0x2c
    float _ArmSwingStartAngle; // 0x30
    float _ArmSwingEndAngle; // 0x34
    float _ArmSwingTime; // 0x38
    float _ArmBackTime; // 0x3c
    float _ArmGameOverAngle; // 0x40
    char pad_44[0x4];
    System::String* _ArmRootJointName; // 0x48
    float _BodySwingHitAngularSpeed; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)
