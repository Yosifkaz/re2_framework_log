#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\Ch1f2z0AreaBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::FlagCondition;
class PositionInfo;
class chainsaw::NameHash;
class chainsaw::SetFlagSettings;
class chainsaw::NameHash__;
class chainsaw::character::ch1f2z0::ActionMode__;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0ActionArea : public chainsaw::Ch1f2z0AreaBase {
public:
    class Area : public chainsaw::Ch1f2z0AreaBase::AreaBase {
    }; // Size: 0x20

    class CameraConditionData : public chainsaw::AppObjectBase {
    public:
        via::Range _AngleRange; // 0x10
    }; // Size: 0x28

    class ActionData : public chainsaw::AppObjectBase {
    public:
        class RelayPoint : public chainsaw::AppObjectBase {
        public:
            via::vec3 _Position; // 0x10
            char pad_2c[0x4];
        }; // Size: 0x30

        class RelayPoint__ {
        }; // Size: 0x0

        int32_t _RelayTargetIndex_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::NameHash* _ActionName; // 0x18
        chainsaw::NameHash* _UniqueKeyName; // 0x20
        int32_t _Prepare; // 0x28
        char pad_2c[0x4];
        chainsaw::Ch1f2z0AreaBase::PositionInfo* _BaseInfo; // 0x30
        chainsaw::Ch1f2z0AreaBase::PositionInfo* _TargetInfo; // 0x38
        float _TargetArrivalDistance; // 0x40
        float _Radius; // 0x44
        bool _AfterSkipIdleMotion; // 0x48
        char pad_49[0x7];
        chainsaw::Ch1f2z0ActionArea::ActionData::RelayPoint__* _RelayTargetPoints; // 0x50
    }; // Size: 0x58

    class PrepareType__ {
    }; // Size: 0x0

    class PrepareType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_51[0x7];
    chainsaw::SetFlagSettings* _SetFlagSettings_k__BackingField; // 0x58
    chainsaw::Ch1f2z0ActionArea::Area* _TriggerArea; // 0x60
    bool _UseRunningTriggerArea; // 0x68
    char pad_69[0x7];
    chainsaw::Ch1f2z0ActionArea::Area* _RunningTriggerArea; // 0x70
    System::Nullable_1_System::Single_ _TriggerTime; // 0x78
    bool _EnabledCameraCondition; // 0x90
    char pad_91[0x7];
    chainsaw::Ch1f2z0ActionArea::CameraConditionData* _CameraCondition; // 0x98
    chainsaw::Ch1f2z0ActionArea::ActionData* _ActionInfo; // 0xa0
    bool _UserEnemyArea; // 0xa8
    char pad_a9[0x7];
    chainsaw::Ch1f2z0ActionArea::Area* _EnemyArea; // 0xb0
    chainsaw::FlagCondition* _Precondition; // 0xb8
    bool _Once; // 0xc0
    bool _ChangeActionMode; // 0xc1
    char pad_c2[0x6];
    chainsaw::character::ch1f2z0::ActionMode__* _ConditionActionMode; // 0xc8
    chainsaw::NameHash__* _ConditionDoneActions; // 0xd0
    int32_t _TargetActionMode; // 0xd8
    char pad_dc[0x4];
    chainsaw::NameHash* _DoneFlagKeyName; // 0xe0
    chainsaw::ContextID* _GimmickContextID; // 0xe8
    float _GimmickGroundHeight; // 0xf0
    bool _CancelHideMode; // 0xf4
    char pad_f5[0x3];
}; // Size: 0xf8
#pragma pack(pop)
