#pragma once
#include ".\AnimationControlUnitUserData.hpp"
class via::motion::IkLegSpineResourceHolder;
class System::Int32__;
class System::Collections::Generic::List_1_chainsaw::NameHash_;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::IkLegSpineUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    via::motion::IkLegSpineResourceHolder* _Resource; // 0x20
    float _AdjustCogTimeDecay; // 0x28
    float _ReturnAdjustSpineTimeDecay; // 0x2c
    float _AdjustFootTimeDecay; // 0x30
    float _AdjustSpineTimeDecay; // 0x34
    bool _EnableFootLock; // 0x38
    bool _EnableAutoFootLock; // 0x39
    bool _EnableHightFootLock; // 0x3a
    char pad_3b[0x5];
    System::Collections::Generic::List_1_chainsaw::NameHash_* _FootJointList; // 0x40
    bool _IsFootLockSkip_MotionInterpolating; // 0x48
    char pad_49[0x7];
    System::Int32__* _MotionLayerIndexList; // 0x50
    bool _EnableFootLockAreaCheck; // 0x58
    char pad_59[0x7];
    chainsaw::NameHash* _AddAnimBackLeft; // 0x60
    chainsaw::NameHash* _AddAnimBackRight; // 0x68
    chainsaw::NameHash* _AddAnimFrontLeft; // 0x70
    chainsaw::NameHash* _AddAnimFrontRight; // 0x78
    bool _EnableFootLockManagerAreaCheck; // 0x80
    char pad_81[0x7];
}; // Size: 0x88
#pragma pack(pop)
