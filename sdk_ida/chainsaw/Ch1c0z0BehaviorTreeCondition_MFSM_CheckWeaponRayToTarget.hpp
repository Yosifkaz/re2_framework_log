#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::CastResult_;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_CheckWeaponRayToTarget : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    class OwnerJointType__ {
    }; // Size: 0x0

    class OwnerJointType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_3a[0x2];
    int32_t _OwnerJoint; // 0x3c
    uint32_t _OwnerJointHash; // 0x40
    bool _isUseRayLength; // 0x44
    char pad_45[0x3];
    float _RayLength; // 0x48
    char pad_4c[0x4];
    via::vec3 _OwnerJointOffset; // 0x50
    float _CheckCh1c0RayRadius; // 0x6c
    via::Joint* _WeaponJoint; // 0x70
    bool _IsLeftHanded; // 0x78
    char pad_79[0x7];
    System::Collections::Generic::List_1_chainsaw::CastResult_* _CastResultCache; // 0x80
    char pad_88[0x8];
}; // Size: 0x90
#pragma pack(pop)
