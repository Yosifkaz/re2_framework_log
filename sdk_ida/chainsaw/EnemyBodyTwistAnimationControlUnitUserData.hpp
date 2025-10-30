#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include ".\AnimationControlUnitUserData.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::EnemyBodyTwistAnimationControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    int32_t _TwistMode; // 0x20
    float _TwistRayCheckIntervalFrame; // 0x24
    bool _IsDetailSettingRayJoint; // 0x28
    char pad_29[0x7];
    System::String* _RightSideRayStartJointName; // 0x30
    uint32_t _RightSideRayStartJointNameHash; // 0x38
    char pad_3c[0x4];
    via::vec3 _RightSideRayStartJointOffset; // 0x40
    char pad_5c[0x4];
    via::vec3 _RightSideRayEndJointOffset; // 0x60
    char pad_7c[0x4];
    via::vec3 _LeftSideRayStartJointOffset; // 0x80
    char pad_9c[0x4];
    via::vec3 _LeftSideRayEndJointOffset; // 0xa0
    char pad_bc[0xc];
}; // Size: 0xc8
#pragma pack(pop)
