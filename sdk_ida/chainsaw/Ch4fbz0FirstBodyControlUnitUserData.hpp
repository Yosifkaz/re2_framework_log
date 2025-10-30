#pragma once
#include ".\AnimationControlUnitUserData.hpp"
class chainsaw::NameHash;
class JointSettings__;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0FirstBodyControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    chainsaw::NameHash* _BaseJointName; // 0x20
    chainsaw::Ch4fbz0FirstBodyControlUnit::JointSettings__* _JointSettings; // 0x28
    float _DefaultEnabledTime; // 0x30
    char pad_34[0x4];
    chainsaw::DampingParam* _DefaultChainDampingParam; // 0x38
    float _IgnoreAnimationRange; // 0x40
    float _SafeAnimationRange; // 0x44
    float _DefaultReduceDistance; // 0x48
    float _DefaultTargetReduceDistance; // 0x4c
    float _DefaultReduceDistanceSetTime; // 0x50
    float _DefaultReduceDistanceResetTime; // 0x54
    float _DeadReduceDistance; // 0x58
    float _DeadFreezeRate; // 0x5c
    float _DeadMotionFreezeRate; // 0x60
    float _DeadDampingFreezeRate; // 0x64
    float _DeadSpringFreezeRate; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
