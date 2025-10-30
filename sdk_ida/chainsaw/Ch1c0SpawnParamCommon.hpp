#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemySpawnParam.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class CombatRangeAtEquipWeaponData__;
class chainsaw::CharacterAreaSetting;
class CombatRangeAtExtraStateData__;
class chainsaw::ContextID;
class via::GameObjectRef__;
class SightRangeParam;
class chainsaw::FlagConditionStrict;
class chainsaw::ParasiteATentacleNumberRandom;
class chainsaw::FlagCondition;
#pragma pack(push, 1)
class chainsaw::Ch1c0SpawnParamCommon : public chainsaw::EnemySpawnParam {
public:
    class UniqueVoiceFlagSetting : public chainsaw::AppObjectBase {
    public:
        bool _Revived; // 0x10
        char pad_11[0x7];
        System::Guid _Flag; // 0x18
    }; // Size: 0x38

    class UniqueVoiceFlagSetting__ {
    }; // Size: 0x0

    class BelongingsSetting : public chainsaw::AppObjectBase {
    public:
        class OffsetTempleteType__ {
        }; // Size: 0x0

        class OffsetTempleteType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::ContextID* _TargetContextID; // 0x10
        bool _DropByFind; // 0x18
        char pad_19[0x7];
        via::vec3 _OffsetPosition; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class FlagOnInfo : public via::clr::ManagedObject {
    public:
        int32_t flagOnType; // 0x10
        char pad_14[0x4];
        System::Guid guid; // 0x18
    }; // Size: 0x38

    class FlagOnInfo__ {
    }; // Size: 0x0

    class ActingFlagCheckType__ {
    }; // Size: 0x0

    class SpTypeSetting__ {
    }; // Size: 0x0

    class ForceMoveType__ {
    }; // Size: 0x0

    class MoveRestrictionType__ {
    }; // Size: 0x0

    class ForceMoveType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ActingFlagCheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MoveRestrictionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SpTypeSetting : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _FirstForceMoveType; // 0x230
    bool _RandamizeMontageID; // 0x234
    char pad_235[0x3];
    uint32_t _RandomMontageID; // 0x238
    uint32_t _MontageID; // 0x23c
    int32_t _FixedVoiceID; // 0x240
    char pad_244[0x4];
    chainsaw::Ch1c0SpawnParamCommon::UniqueVoiceFlagSetting__* _UniqueVoiceSettings; // 0x248
    int32_t _EquipWeapon; // 0x250
    int32_t _SubWeapon; // 0x254
    bool _isHaveItem; // 0x258
    char pad_259[0x7];
    chainsaw::Ch1c0SpawnParamCommon::BelongingsSetting* _BelongingsItemSetting; // 0x260
    bool _IsUseFixedTurretRange; // 0x268
    char pad_269[0x3];
    via::Range _FixedTurretRange; // 0x26c
    char pad_284[0x4];
    bool _IsOverwriteSightRangeParam; // 0x288
    bool _IsInvaildSightRange; // 0x289
    char pad_28a[0x6];
    chainsaw::TargetSensorUserData::SightRangeParam* _SightRangeParam; // 0x290
    int32_t _ActingFlagCheckType; // 0x298
    char pad_29c[0x4];
    chainsaw::FlagConditionStrict* _ActingStartFlag; // 0x2a0
    bool _DisableFirstFindAction; // 0x2a8
    char pad_2a9[0x7];
    chainsaw::Ch1c0SpawnParamCommon::FlagOnInfo__* _FlagOnInfoArray; // 0x2b0
    bool _DisablePartsBreak; // 0x2b8
    bool _IsOverrideCombatRangeAtEquipWeapon; // 0x2b9
    bool _IsUseCombatRangeAtEquipWeaponPreset; // 0x2ba
    char pad_2bb[0x1];
    uint32_t _OverrideCombatRangeAtEquipWeaponKeyNameHash; // 0x2bc
    chainsaw::Ch1c0CombatRangeAtEquipWeaponUserData::CombatRangeAtEquipWeaponData__* _CombatRangeAtEquipWeaponArray; // 0x2c0
    chainsaw::Ch1c0CombatRangeAtEquipWeaponUserData::CombatRangeAtExtraStateData__* _CombatRangeAtExtraStateArray; // 0x2c8
    int32_t _SpTypeSetting; // 0x2d0
    char pad_2d4[0xc];
    via::vec3 _ThrowTargetPosition; // 0x2e0
    char pad_2fc[0x4];
    uint32_t _ForceFirstAttackActionHash; // 0x300
    float _ReChallengeTime; // 0x304
    chainsaw::FlagConditionStrict* _ForcePrincessTargetCanselFlag; // 0x308
    int32_t _PrincessTargetMoveType; // 0x310
    int32_t _LostMoveType; // 0x314
    System::Nullable_1_System::Single_ _ForcePrincessTargetEndPlayerDistance; // 0x318
    int32_t _ParasiteSetting; // 0x330
    char pad_334[0x4];
    System::Guid _ParasiteAppearanceGuid; // 0x338
    chainsaw::ParasiteATentacleNumberRandom* _ParasiteATentacleRandomTable; // 0x358
    chainsaw::CharacterAreaSetting* _CeilingAreaSetting; // 0x360
    via::GameObjectRef _ParasiteTypeCSpawnParamObj; // 0x368
    chainsaw::FlagCondition* _ForceRevivalCheckFlag; // 0x398
    chainsaw::ContextID* _SiegeEntryPoint; // 0x3a0
    bool _IsLeftHanded; // 0x3a8
    char pad_3a9[0x3];
    float _IdleThinkOffWaitTime; // 0x3ac
}; // Size: 0x3b0
#pragma pack(pop)
