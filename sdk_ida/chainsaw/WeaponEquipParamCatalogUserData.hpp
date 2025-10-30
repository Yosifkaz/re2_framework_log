#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::WeaponThinkPlayerParam;
class chainsaw::WeaponEquipParamInfo;
class chainsaw::WeaponHandShakeParam;
class chainsaw::WeaponStructureParam;
class chainsaw::WeaponReticleFitParamTable;
class chainsaw::CameraRecoilParam;
class chainsaw::CameraShakeParam;
class chainsaw::ScopeParam;
class chainsaw::WeaponAdaptiveFeedBackParam;
class Parameter;
class WeaponParameter;
class chainsaw::WeaponShoulderCorrectorParam;
class chainsaw::KnifeCombatSpeedParam;
#pragma pack(push, 1)
class chainsaw::WeaponEquipParamCatalogUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public via::clr::ManagedObject {
    public:
        class __c {
        }; // Size: 0x0

        int32_t _WeaponID; // 0x10
        int32_t _GenerateFollowTarget; // 0x14
        chainsaw::WeaponEquipParamInfo* _Param; // 0x18
        bool _IsEquipStorage; // 0x20
        char pad_21[0x7];
        chainsaw::WeaponEquipParamInfo* _StorageParam; // 0x28
        chainsaw::WeaponThinkPlayerParam* _ThinkPlayerParam; // 0x30
        chainsaw::WeaponReticleFitParamTable* _ReticleFitParamTable; // 0x38
        chainsaw::CameraRecoilParam* _CameraRecoilParam; // 0x40
        chainsaw::CameraShakeParam* _CameraShakeParam; // 0x48
        chainsaw::WeaponStructureParam* _WeaponStructureParam; // 0x50
        chainsaw::ScopeParam* _ScopeParam; // 0x58
        chainsaw::WeaponHandShakeParam* _HandShakeParam; // 0x60
        chainsaw::WeaponAdaptiveFeedBackParam* _AdaptiveFeedBackParam; // 0x68
        chainsaw::CharacterBuriedArmCorrectorUnit::Parameter* _BuriedArmParam; // 0x70
        chainsaw::AnimWeaponPushbackUnit::WeaponParameter* _EnemyBuriedWeaponParam; // 0x78
        chainsaw::WeaponShoulderCorrectorParam* _ShoulderCorrectorParam; // 0x80
        chainsaw::KnifeCombatSpeedParam* _knifeCombatSpeedParam; // 0x88
    }; // Size: 0x90

    class Data__ {
    }; // Size: 0x0

    chainsaw::WeaponEquipParamCatalogUserData::Data__* _DataTable; // 0x20
}; // Size: 0x28
#pragma pack(pop)
