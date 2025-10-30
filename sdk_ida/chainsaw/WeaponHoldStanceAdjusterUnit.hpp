#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class via::Joint;
class System::Collections::Generic::List_1_chainsaw::WeaponHoldStanceAdjusterUnit::JointControl_;
class chainsaw::CharacterHeadUpdater;
class chainsaw::Equipment;
class chainsaw::AsyncCastRays;
class chainsaw::WeaponShoulderCorrectorParam;
#pragma pack(push, 1)
class chainsaw::WeaponHoldStanceAdjusterUnit : public chainsaw::AnimationControlUnit {
public:
    class JointControl : public via::clr::ManagedObject {
    public:
        uint32_t _JointNameHash_k__BackingField; // 0x10
        float _MaxRad_k__BackingField; // 0x14
        float _MinRad_k__BackingField; // 0x18
        char pad_1c[0x4];
        via::Joint* _Joint_k__BackingField; // 0x20
        bool _Finish_k__BackingField; // 0x28
        char pad_29[0x3];
        float _CurrentRad_k__BackingField; // 0x2c
        float _CurrentShoulderRadX_k__BackingField; // 0x30
        float _CurrentShoulderRadY_k__BackingField; // 0x34
    }; // Size: 0x38

    class JointControl__ {
    }; // Size: 0x0

    class CastRayKey__ {
    }; // Size: 0x0

    class CastRayKey : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    float _ControlRadThreshold; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_chainsaw::WeaponHoldStanceAdjusterUnit::JointControl_* _JointControlList_k__BackingField; // 0x58
    chainsaw::CharacterHeadUpdater* _HeadUpdater_k__BackingField; // 0x60
    chainsaw::Equipment* _Equipment_k__BackingField; // 0x68
    uint32_t _AimingPositionUpdateFrame_k__BackingField; // 0x70
    int32_t _CurrentWeaponID; // 0x74
    char pad_78[0x8];
    via::vec3 _AimingPosition; // 0x80
    char pad_9c[0x4];
    via::vec3 _RayStartPos; // 0xa0
    char pad_bc[0x4];
    float _PrevWeaponDistance; // 0xc0
    float _CurrWeaponDistance; // 0xc4
    float _CurrDelayRate; // 0xc8
    bool _IsCrouchInLight; // 0xcc
    bool _IsStockEquiped; // 0xcd
    bool _IsRocketLauncherShoot; // 0xce
    bool _IsHoldKnifeInLight; // 0xcf
}; // Size: 0xd0
#pragma pack(pop)
