#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
class chainsaw::ChapterID__;
class chainsaw::Ch1c0GroupRevivalRestrictionUserData;
class via::Prefab;
class chainsaw::character::ch1c0z0::Ch1c0z0SiegeSettings;
class chainsaw::Ch1c0GroupParasiteRestrictionUserData;
class via::Range__;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0GroupUserData : public chainsaw::AppUserdataBase {
public:
    class FormationSetting : public chainsaw::AppObjectBase {
    public:
        class RoleSquadData : public via::clr::ManagedObject {
        public:
            int32_t _Shield; // 0x10
            int32_t _Far; // 0x14
            int32_t _Trap; // 0x18
            int32_t _Near; // 0x1c
            int32_t _Head; // 0x20
            int32_t _Tactics; // 0x24
        }; // Size: 0x28

        class RoleSquadData__ {
        }; // Size: 0x0

        class RoleGatherData : public via::clr::ManagedObject {
        public:
            int32_t memberNum; // 0x10
            char pad_14[0x4];
            chainsaw::Ch1c0z0GroupUserData::FormationSetting::RoleSquadData__* _RoleSquadDataArray; // 0x18
            int32_t permissionToTakeAway; // 0x20
            float princessTargetForbiddenTime; // 0x24
            int32_t luisTargetMax; // 0x28
            float luisTargetCoolTime; // 0x2c
        }; // Size: 0x30

        class RoleGatherData__ {
        }; // Size: 0x0

        int32_t _FormationType; // 0x10
        char pad_14[0x4];
        chainsaw::Ch1c0z0GroupUserData::FormationSetting::RoleGatherData__* _RoleGatherDataArray; // 0x18
        chainsaw::Ch1c0z0GroupUserData::FormationSetting::RoleGatherData__* _AshleyRoleGatherDataArray; // 0x20
        float _DScatteredPointExclusionDist; // 0x28
        bool _UseSyncVoice; // 0x2c
        char pad_2d[0x3];
        chainsaw::ChapterID__* _ActiveChapters; // 0x30
        bool _EnablePerformanceModeOnRawSpec; // 0x38
        bool _EnableCollideToEnvGPUCloth; // 0x39
        char pad_3a[0x6];
        chainsaw::character::ch1c0z0::Ch1c0z0SiegeSettings* _SiegeSettings; // 0x40
    }; // Size: 0x48

    class AttackerPositionSetting : public via::clr::ManagedObject {
    public:
        float _LineRadius; // 0x10
        int32_t _PositionNum; // 0x14
    }; // Size: 0x18

    class AttackerPositionSetting__ {
    }; // Size: 0x0

    class LinkVoiceCoolTime : public via::clr::ManagedObject {
    public:
        via::Range _FindCoolTime; // 0x10
        via::Range _LoiteringCoolTime; // 0x28
        char pad_40[0x8];
    }; // Size: 0x48

    chainsaw::Ch1c0z0GroupUserData::FormationSetting* _DefaultFormationSetting; // 0x20
    chainsaw::Ch1c0z0GroupUserData::AttackerPositionSetting__* _AttackerPositionSettingArray; // 0x28
    via::vec3 _FormationTargetOffset; // 0x30
    char pad_4c[0x4];
    int32_t _EnableSyncVoiceMemberNum; // 0x50
    float _DamageCombatTime; // 0x54
    float _MemberSearchRestraintLength; // 0x58
    float _GuestSearchRestraintLength; // 0x5c
    via::Prefab* _NaviCostPrefabA; // 0x60
    via::Prefab* _NaviCostPrefabB; // 0x68
    chainsaw::Ch1c0GroupRevivalRestrictionUserData* _RevivalRestrictionUserData; // 0x70
    chainsaw::Ch1c0GroupParasiteRestrictionUserData* _ParasiteRestrictionUserData; // 0x78
    via::Range__* _CraneRideIntervalTimes; // 0x80
    char pad_88[0x8];
}; // Size: 0x90
#pragma pack(pop)
