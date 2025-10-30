#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class CurveVariable__;
class System::Single__;
class chainsaw::WeaponReticleFitParam;
class System::Int32__;
class chainsaw::CameraRecoilParam__;
class chainsaw::SoundDetectionType__;
class System::String__;
class chainsaw::WeaponReticleFitParam__;
class chainsaw::CameraShakeParam__;
class chainsaw::WeaponHandShakeParam__;
class chainsaw::ReticleGuiType__;
class chainsaw::WeaponHandShakeParam;
class chainsaw::WeaponEquipParam;
class chainsaw::CameraRecoilParam;
class chainsaw::ItemID__;
class chainsaw::CameraShakeParam;
class chainsaw::ScopeParam;
class Parameter;
#pragma pack(push, 1)
class chainsaw::WeaponDetailCustomUserdata : public chainsaw::AppUserdataBase {
public:
    class WeaponDetailStage : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        int32_t _WeaponID; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponDetailCustomUserdata::WeaponDetailCustom* _WeaponDetailCustom; // 0x18
    }; // Size: 0x20

    class WeaponDetailCustom : public chainsaw::AppObjectBase {
    public:
        chainsaw::WeaponDetailCustomUserdata::CommonCustom__* _CommonCustoms; // 0x10
        chainsaw::WeaponDetailCustomUserdata::IndividualCustom__* _IndividualCustoms; // 0x18
        chainsaw::WeaponDetailCustomUserdata::AttachmentCustom__* _AttachmentCustoms; // 0x20
        chainsaw::WeaponDetailCustomUserdata::LimitBreakCustom__* _LimitBreakCustoms; // 0x28
    }; // Size: 0x30

    class WeaponDetailStage__ {
    }; // Size: 0x0

    class AttackUp : public chainsaw::AppObjectBase {
    public:
        chainsaw::ShellBaseAttackInfo::CurveVariable__* _DamageRates; // 0x10
        chainsaw::ShellBaseAttackInfo::CurveVariable__* _WinceRates; // 0x18
        chainsaw::ShellBaseAttackInfo::CurveVariable__* _BreakRates; // 0x20
        chainsaw::ShellBaseAttackInfo::CurveVariable__* _StoppingRates; // 0x28
        System::Single__* _ExplosionRadiusScale; // 0x30
        System::Single__* _ExplosionSensorRadiusScale; // 0x38
    }; // Size: 0x40

    class Stabilization : public chainsaw::AppObjectBase {
    public:
        System::Single__* _RandomRadiuses; // 0x10
        System::Single__* _RandomRadius_Fits; // 0x18
        chainsaw::SoundDetectionType__* _TerrainHitSoundTypes; // 0x20
        chainsaw::WeaponReticleFitParam__* _ReticleFitParams; // 0x28
        chainsaw::CameraRecoilParam__* _CameraRecoilParams; // 0x30
        chainsaw::CameraShakeParam__* _CameraShakeParams; // 0x38
        chainsaw::WeaponHandShakeParam__* _WeaponHandShakeParams; // 0x40
        chainsaw::ReticleGuiType__* _ReticleGuiTypes; // 0x48
    }; // Size: 0x50

    class AmmoMaxUp : public chainsaw::AppObjectBase {
    public:
        System::Int32__* _AmmoMaxs; // 0x10
        System::Int32__* _ReloadNum; // 0x18
    }; // Size: 0x20

    class CommonCustom : public chainsaw::AppObjectBase {
    public:
        int32_t _CommonCustomCategory; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponDetailCustomUserdata::AttackUp* _AttackUp; // 0x18
        chainsaw::WeaponDetailCustomUserdata::Stabilization* _Stabilization; // 0x20
        chainsaw::WeaponDetailCustomUserdata::AmmoMaxUp* _AmmoMaxUp; // 0x28
        chainsaw::WeaponDetailCustomUserdata::AttackUp* _ShotGunAroundAttackUp; // 0x30
    }; // Size: 0x38

    class CommonCustom__ {
    }; // Size: 0x0

    class CriticalRate : public chainsaw::AppObjectBase {
    public:
        System::Single__* _CriticalRate_Normal; // 0x10
        System::Single__* _CriticalRate_Fit; // 0x18
    }; // Size: 0x20

    class ThroughNum : public chainsaw::AppObjectBase {
    public:
        System::Int32__* _ThroughNum_Normal; // 0x10
        System::Int32__* _ThroughNum_Fit; // 0x18
    }; // Size: 0x20

    class ReloadSpeed : public chainsaw::AppObjectBase {
    public:
        System::Int32__* _ReloadNums; // 0x10
        System::Single__* _ReloadSpeedRates; // 0x18
    }; // Size: 0x20

    class Strength : public chainsaw::AppObjectBase {
    public:
        System::Int32__* _DurabilityMaxes; // 0x10
    }; // Size: 0x18

    class Rapid : public chainsaw::AppObjectBase {
    public:
        System::Single__* _RapidSpeed; // 0x10
        System::Single__* _PumpActionRapidSpeed; // 0x18
    }; // Size: 0x20

    class AmmoCost : public chainsaw::AppObjectBase {
    public:
        System::Int32__* _AmmoCostNum; // 0x10
    }; // Size: 0x18

    class FlameDistance : public chainsaw::AppObjectBase {
    public:
        System::Single__* _ShellDistance; // 0x10
    }; // Size: 0x18

    class IndividualCustom : public chainsaw::AppObjectBase {
    public:
        int32_t _IndividualCustomCategory; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponDetailCustomUserdata::CriticalRate* _CriticalRate; // 0x18
        chainsaw::WeaponDetailCustomUserdata::ThroughNum* _ThroughNums; // 0x20
        chainsaw::WeaponDetailCustomUserdata::ReloadSpeed* _ReloadSpeed; // 0x28
        chainsaw::WeaponDetailCustomUserdata::Strength* _Strength; // 0x30
        chainsaw::WeaponDetailCustomUserdata::Rapid* _Rapid; // 0x38
        chainsaw::WeaponDetailCustomUserdata::AmmoCost* _AmmoCost; // 0x40
        chainsaw::WeaponDetailCustomUserdata::FlameDistance* _FlameDistance; // 0x48
        System::String__* _Others; // 0x50
        int32_t _ItemID; // 0x58
        char pad_5c[0x4];
        chainsaw::ItemID__* _UsableAmmoList; // 0x60
    }; // Size: 0x68

    class IndividualCustom__ {
    }; // Size: 0x0

    class AttachmentParam : public chainsaw::AppObjectBase {
    public:
        int32_t _AttachmentParamName; // 0x10
        float _RandomRadius_Normal; // 0x14
        float _RandomRadius_Fit; // 0x18
        char pad_1c[0x4];
        chainsaw::WeaponReticleFitParam* _ReticleFitParam; // 0x20
        chainsaw::CameraRecoilParam* _CameraRecoilParam; // 0x28
        chainsaw::CameraShakeParam* _CameraShakeParam; // 0x30
        chainsaw::WeaponHandShakeParam* _WeaponHandShakeParam; // 0x38
        chainsaw::CameraRecoilParam__* _CustomLevelCameraRecoilParam; // 0x40
        chainsaw::WeaponHandShakeParam__* _CustomLevelWeaponHandShakeParam; // 0x48
        System::Int32__* _MeshPartsNums; // 0x50
        System::Int32__* _HideMeshPartsNums; // 0x58
        chainsaw::ScopeParam* _ScopeParam; // 0x60
        uint32_t _ReticleGuiType; // 0x68
        char pad_6c[0x4];
        chainsaw::WeaponEquipParam* _EquipParam; // 0x70
        int32_t _GenerateFollowTarget; // 0x78
        char pad_7c[0x4];
        chainsaw::CharacterBuriedArmCorrectorUnit::Parameter* _BuriedArmParam; // 0x80
    }; // Size: 0x88

    class AttachmentParam__ {
    }; // Size: 0x0

    class AttachmentCustom : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemID; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponDetailCustomUserdata::AttachmentParam__* _AttachmentParams; // 0x18
    }; // Size: 0x20

    class AttachmentCustom__ {
    }; // Size: 0x0

    class LimitBreakCriticalRate : public chainsaw::AppObjectBase {
    public:
        float _CriticalRateNormalScale; // 0x10
        float _CriticalRateFitScale; // 0x14
    }; // Size: 0x18

    class LimitBreakAttackUp : public chainsaw::AppObjectBase {
    public:
        float _DamageRateScale; // 0x10
        float _WinceRateScale; // 0x14
        float _BreakRateScale; // 0x18
        float _StoppingRateScale; // 0x1c
    }; // Size: 0x20

    class LimitBreakThroughNum : public chainsaw::AppObjectBase {
    public:
        int32_t _ThroughNumNormal; // 0x10
        int32_t _ThroughNumFit; // 0x14
    }; // Size: 0x18

    class LimitBreakAmmoMaxUp : public chainsaw::AppObjectBase {
    public:
        float _AmmoMaxScale; // 0x10
        float _ReloadNumScale; // 0x14
    }; // Size: 0x18

    class LimitBreakRapid : public chainsaw::AppObjectBase {
    public:
        float _RapidSpeedScale; // 0x10
    }; // Size: 0x14

    class LimitBreakStrength : public chainsaw::AppObjectBase {
    public:
        float _DurabilityMaxScale; // 0x10
    }; // Size: 0x14

    class LimitBreakOKReload : public chainsaw::AppObjectBase {
    public:
        bool _IsOKReload; // 0x10
    }; // Size: 0x11

    class LimitBreakCombatSpeed : public chainsaw::AppObjectBase {
    public:
        float _CombatSpeed; // 0x10
    }; // Size: 0x14

    class LimitBreakUnbreakable : public chainsaw::AppObjectBase {
    public:
        bool _IsUnbreakable; // 0x10
    }; // Size: 0x11

    class LimitBreakBlastRange_1011 : public chainsaw::AppObjectBase {
    public:
        float _BlastRangeScale; // 0x10
    }; // Size: 0x14

    class LimitBreakCustom : public chainsaw::AppObjectBase {
    public:
        int32_t _LimitBreakCustomCategory; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponDetailCustomUserdata::LimitBreakCriticalRate* _LimitBreakCriticalRate; // 0x18
        chainsaw::WeaponDetailCustomUserdata::LimitBreakAttackUp* _LimitBreakAttackUp; // 0x20
        chainsaw::WeaponDetailCustomUserdata::LimitBreakAttackUp* _LimitBreakShotGunAroundAttackUp; // 0x28
        chainsaw::WeaponDetailCustomUserdata::LimitBreakThroughNum* _LimitBreakThroughNum; // 0x30
        chainsaw::WeaponDetailCustomUserdata::LimitBreakAmmoMaxUp* _LimitBreakAmmoMaxUp; // 0x38
        chainsaw::WeaponDetailCustomUserdata::LimitBreakRapid* _LimitBreakRapid; // 0x40
        chainsaw::WeaponDetailCustomUserdata::LimitBreakStrength* _LimitBreakStrength; // 0x48
        chainsaw::WeaponDetailCustomUserdata::LimitBreakOKReload* _LimitBreakOKReload; // 0x50
        chainsaw::WeaponDetailCustomUserdata::LimitBreakCombatSpeed* _LimitBreakCombatSpeed; // 0x58
        chainsaw::WeaponDetailCustomUserdata::LimitBreakUnbreakable* _LimitBreakUnbreakable; // 0x60
        chainsaw::WeaponDetailCustomUserdata::LimitBreakBlastRange_1011* _LimitBreakBlastRange_1011; // 0x68
    }; // Size: 0x70

    class LimitBreakCustom__ {
    }; // Size: 0x0

    class WeaponDetailCustom__ {
    }; // Size: 0x0

    chainsaw::WeaponDetailCustomUserdata::WeaponDetailStage__* _WeaponDetailStages; // 0x20
}; // Size: 0x28
#pragma pack(pop)
