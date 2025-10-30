#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
class chainsaw::AnimationController;
class chainsaw::Ch1c0HeadUpdaterCommon;
class via::Joint;
class chainsaw::Ch1c0ShieldPushBackUserData;
class chainsaw::IkArmFitUnit;
#pragma pack(push, 1)
class chainsaw::Ch1c0ShieldPushBack : public chainsaw::AnimationControlUnit {
public:
    bool _IsLeftHanded_k__BackingField; // 0x50
    char pad_51[0x7];
    via::Joint* _LHandJoint; // 0x58
    via::Joint* _LShoulderJoint; // 0x60
    via::Joint* _RHandJoint; // 0x68
    via::Joint* _RShoulderJoint; // 0x70
    chainsaw::AnimationController* __AnimationController_k__BackingField; // 0x78
    chainsaw::Ch1c0ShieldPushBackUserData* _UserData; // 0x80
    char pad_88[0x8];
    via::vec3 _PrevInterpolatePos; // 0x90
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
