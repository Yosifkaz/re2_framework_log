#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include ".\GmOption.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmOptionArmoredMachineGun : public chainsaw::GmOption {
public:
    class PatrolParam : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Position; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class PatrolParam__ {
    }; // Size: 0x0

    class RotateSettingData : public via::clr::ManagedObject {
    public:
        float _YawSpeed; // 0x10
        float _PitchSpeed; // 0x14
    }; // Size: 0x18

    class PatrolRotateSetting : public chainsaw::GmOptionArmoredMachineGun::RotateSettingData {
    public:
        float _WaitTime; // 0x18
    }; // Size: 0x1c

    class PatrolSetting : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmOptionArmoredMachineGun::PatrolParam__* _PatrolParams; // 0x10
        float _YawSpeed; // 0x18
        float _PitchSpeed; // 0x1c
        chainsaw::GmOptionArmoredMachineGun::PatrolRotateSetting* _Assisted; // 0x20
        chainsaw::GmOptionArmoredMachineGun::PatrolRotateSetting* _Standard; // 0x28
        chainsaw::GmOptionArmoredMachineGun::PatrolRotateSetting* _Hardcore; // 0x30
        chainsaw::GmOptionArmoredMachineGun::PatrolRotateSetting* _Professional; // 0x38
    }; // Size: 0x40

    class PatrolSetting__ {
    }; // Size: 0x0

    class AttackRotateSetting : public chainsaw::GmOptionArmoredMachineGun::RotateSettingData {
    }; // Size: 0x18

    class AttackSetting : public chainsaw::AppObjectBase {
    public:
        float _YawSpeed; // 0x10
        float _PitchSpeed; // 0x14
        chainsaw::GmOptionArmoredMachineGun::AttackRotateSetting* _Assisted; // 0x18
        chainsaw::GmOptionArmoredMachineGun::AttackRotateSetting* _Standard; // 0x20
        chainsaw::GmOptionArmoredMachineGun::AttackRotateSetting* _Hardcore; // 0x28
        chainsaw::GmOptionArmoredMachineGun::AttackRotateSetting* _Professional; // 0x30
    }; // Size: 0x38

    int32_t _CurrentPatrolIndex_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::GmOptionArmoredMachineGun::PatrolSetting__* _PatrolSettings; // 0x58
    chainsaw::GmOptionArmoredMachineGun::AttackSetting* _AttackSetting; // 0x60
    chainsaw::ContextID* _EnemyContextID; // 0x68
    chainsaw::ContextID* _ExplodeGimmick; // 0x70
}; // Size: 0x78
#pragma pack(pop)
