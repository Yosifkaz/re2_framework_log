#pragma once
#include ".\EnemyHeadUpdater.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\Range.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_System\Guid_.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1d4z0HeadUpdater::ActionInterval::Unit_;
class chainsaw::Ch1d4z0ParamUserData;
class chainsaw::EnemyMoveUpdater;
class chainsaw::NameHash;
class System::Action_1_System::Boolean_;
class chainsaw::Ch1d4z0HeadUpdater;
class chainsaw::Ch1d4z0Context;
class chainsaw::Accessor_Ch1d4z0BtUserVariables;
class chainsaw::AsyncCastRay;
class System::Collections::Generic::List_1_chainsaw::Ch1d4z0HeadUpdater::VariationSelectoer::Data_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::Ch1d4z0HeadUpdater::VariationSelectoer14305571858244343036;
class chainsaw::Ch1d4z0BodyUpdater;
class chainsaw::EnemyVoiceController;
class System::Collections::Generic::Dictionary_2_chainsaw::character::ch1d4z0::BreakPartsInfo::PartsType_chainsaw17761137302550270752;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class StumbleSettings : public chainsaw::AppObjectBase {
    public:
        float _LotleyIntervalTime; // 0x10
        float _IntervalTime; // 0x14
        float _DefaultPercentage; // 0x18
        System::Nullable_1_System::Single_ _ConfirmTime; // 0x1c
    }; // Size: 0x34

    class CrawlingKeepEndSettings : public chainsaw::AppObjectBase {
    public:
        int32_t _DamageValue; // 0x10
        float _DelayTime; // 0x14
    }; // Size: 0x18

    class CrawlingKeepSetting : public chainsaw::AppObjectBase {
    public:
        bool _Enabled; // 0x10
        char pad_11[0x3];
        int32_t _KeepDamage; // 0x14
        float _KeepTime; // 0x18
        int32_t _EndHitCount; // 0x1c
        bool _Once; // 0x20
        char pad_21[0x3];
        float _IntervalTime; // 0x24
    }; // Size: 0x28

    class VariationSelectorParam : public chainsaw::AppObjectBase {
    public:
        class Data : public chainsaw::AppObjectBase {
        public:
            int32_t _Index; // 0x10
            bool _UseLeftArm; // 0x14
            bool _UseRightArm; // 0x15
            char pad_16[0x2];
        }; // Size: 0x18

        class Data__ {
        }; // Size: 0x0

        class ActionData : public chainsaw::AppObjectBase {
        public:
            chainsaw::NameHash* _ActionName; // 0x10
            chainsaw::Ch1d4z0HeadUpdater::VariationSelectorParam::Data__* _Data; // 0x18
        }; // Size: 0x20

        class ActionData__ {
        }; // Size: 0x0

        chainsaw::Ch1d4z0HeadUpdater::VariationSelectorParam::ActionData__* _Actions; // 0x10
    }; // Size: 0x18

    class CrawlingKeepEndInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::Ch1d4z0ParamUserData* _UserData_k__BackingField; // 0x10
        int32_t _EndDamage_k__BackingField; // 0x18
        float _DelayTimer_k__BackingField; // 0x1c
        bool _Accept_k__BackingField; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class CrawlingKeepInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _Type_k__BackingField; // 0x10
        float _Value_k__BackingField; // 0x14
        int32_t _EndHitCounter_k__BackingField; // 0x18
        float _KeepTimer_k__BackingField; // 0x1c
        float _IntervalTimer_k__BackingField; // 0x20
        int32_t _Count_k__BackingField; // 0x24
        chainsaw::Ch1d4z0HeadUpdater::CrawlingKeepSetting* _Param_k__BackingField; // 0x28
    }; // Size: 0x30

    class CrawlingKeepInfo__ {
    }; // Size: 0x0

    class CrawlingKeepController : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        class __c__DisplayClass1_0 {
        public:
            char pad_0[0x10];
            float deltaSeconds; // 0x10
        }; // Size: 0x14

        class __c__DisplayClass4_0 {
        public:
            char pad_0[0x10];
            bool result; // 0x10
        }; // Size: 0x11

        class __c__DisplayClass6_0 {
        public:
            char pad_0[0x10];
            int32_t damage; // 0x10
        }; // Size: 0x14

        System::Action_1_System::Boolean_* OnKeepChange; // 0x10
        int32_t _LastReason_k__BackingField; // 0x18
        bool _Toggled_k__BackingField; // 0x1c
        bool _MarkDamage_k__BackingField; // 0x1d
        bool _IsKeep_k__BackingField; // 0x1e
        char pad_1f[0x1];
        float _KeepTimer_k__BackingField; // 0x20
        float _KeepTime_k__BackingField; // 0x24
        int32_t _ReactionCount_k__BackingField; // 0x28
        float _ReactionRate_k__BackingField; // 0x2c
        chainsaw::Ch1d4z0HeadUpdater::CrawlingKeepEndInfo* _KeepEndInfo_k__BackingField; // 0x30
        chainsaw::Ch1d4z0HeadUpdater::CrawlingKeepInfo__* _List_k__BackingField; // 0x38
    }; // Size: 0x40

    class StumbleController : public chainsaw::AppObjectBase {
    public:
        chainsaw::Ch1d4z0HeadUpdater* _OwnerHead_k__BackingField; // 0x10
        bool _IsTrigger_k__BackingField; // 0x18
        char pad_19[0x7];
        chainsaw::Ch1d4z0HeadUpdater::StumbleSettings* _Settings_k__BackingField; // 0x20
        bool _RequestedLotley_k__BackingField; // 0x28
        char pad_29[0x3];
        float _LotleyIntervalTimer_k__BackingField; // 0x2c
        float _IntervalTimer_k__BackingField; // 0x30
        float _ConfirmTimer_k__BackingField; // 0x34
    }; // Size: 0x38

    class ActionInterval : public chainsaw::AppObjectBase {
    public:
        class Unit : public chainsaw::AppObjectBase {
        public:
            uint32_t _ActionHash_k__BackingField; // 0x10
            float _Timer_k__BackingField; // 0x14
        }; // Size: 0x18

        class Unit__ {
        }; // Size: 0x0

        class __c__DisplayClass3_0 {
        public:
            char pad_0[0x10];
            float deltaSeconds; // 0x10
        }; // Size: 0x14

        class __c__DisplayClass4_0 {
        public:
            char pad_0[0x10];
            uint32_t actionHash; // 0x10
        }; // Size: 0x14

        System::Collections::Generic::List_1_chainsaw::Ch1d4z0HeadUpdater::ActionInterval::Unit_* _Units_k__BackingField; // 0x10
    }; // Size: 0x18

    class MoveInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::Ch1d4z0Context* _Context_k__BackingField; // 0x10
        chainsaw::Ch1d4z0ParamUserData* _Param_k__BackingField; // 0x18
        int32_t _CurrentType_k__BackingField; // 0x20
        float _KeepTimer_k__BackingField; // 0x24
        float _RunningTimer_k__BackingField; // 0x28
        int32_t _DamageAccumulation_k__BackingField; // 0x2c
        float _NoAttackTimer_k__BackingField; // 0x30
        bool _NeedUpdateDistance_k__BackingField; // 0x34
        char pad_35[0x3];
        via::Range _RanningDistnace_k__BackingField; // 0x38
    }; // Size: 0x50

    class RoleInfo : public chainsaw::AppObjectBase {
    public:
        float _EndWalkingKeepTime_k__BackingField; // 0x10
        char pad_14[0xc];
        via::vec3 _TargetPosition_k__BackingField; // 0x20
        char pad_3c[0x4];
        bool _ForceSetTarget_k__BackingField; // 0x40
        char pad_41[0xf];
    }; // Size: 0x50

    class GroupInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _GuestID_k__BackingField; // 0x10
        float _JoinTimer_k__BackingField; // 0x14
    }; // Size: 0x18

    class VariationSelectoer : public chainsaw::AppObjectBase {
    public:
        class Data : public chainsaw::AppObjectBase {
        public:
            float _CurrentRate_k__BackingField; // 0x10
            int32_t _Count_k__BackingField; // 0x14
            uint32_t _UseArm_k__BackingField; // 0x18
            int32_t _Index_k__BackingField; // 0x1c
        }; // Size: 0x20

        class Data__ {
        }; // Size: 0x0

        class Unit : public chainsaw::AppObjectBase {
        public:
            class __c__DisplayClass0_0 {
            public:
                char pad_0[0x10];
                int32_t index; // 0x10
            }; // Size: 0x14

            System::Collections::Generic::List_1_chainsaw::Ch1d4z0HeadUpdater::VariationSelectoer::Data_* _Data_k__BackingField; // 0x10
            chainsaw::Ch1d4z0Context* _Context_k__BackingField; // 0x18
            int32_t __PrevSelect_k__BackingField; // 0x20
            int32_t __LastSelect_k__BackingField; // 0x24
            int32_t _Count_k__BackingField; // 0x28
            char pad_2c[0x4];
        }; // Size: 0x30

        class Unit__ {
        }; // Size: 0x0

        System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::Ch1d4z0HeadUpdater::VariationSelectoer14305571858244343036* _Dict_k__BackingField; // 0x10
    }; // Size: 0x18

    class ReachableTargetInfo : public chainsaw::AppObjectBase {
    public:
        System::Nullable_1_System::Boolean_ _LastResult_k__BackingField; // 0x10
    }; // Size: 0x22

    class KeepCrawlingType__ {
    }; // Size: 0x0

    class KeepCrawlingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1d4z0BodyUpdater* _BodyUpdater; // 0x420
    int32_t _LastBreakParts_k__BackingField; // 0x428
    char pad_42c[0x4];
    chainsaw::EnemyMoveUpdater* _MoveUpdater; // 0x430
    System::Guid ConvExposedThermalWeakPointFlags; // 0x438
    System::Guid ConvFirstTransfoming; // 0x458
    chainsaw::Accessor_Ch1d4z0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x478
    int32_t _RangeType_k__BackingField; // 0x480
    bool _ClearViewTarget_k__BackingField; // 0x484
    char pad_485[0x3];
    chainsaw::EnemyVoiceController* _VoiceController_k__BackingField; // 0x488
    chainsaw::Ch1d4z0HeadUpdater::CrawlingKeepController* _CrawlingKeep_k__BackingField; // 0x490
    chainsaw::Ch1d4z0HeadUpdater::StumbleController* _Stumble_k__BackingField; // 0x498
    chainsaw::Ch1d4z0HeadUpdater::ActionInterval* ActionIntervals; // 0x4a0
    bool _AttackCollisionEnabled_k__BackingField; // 0x4a8
    bool _StartBomb_k__BackingField; // 0x4a9
    char pad_4aa[0x2];
    float _AttackAngleRad_k__BackingField; // 0x4ac
    bool _CancelGrapple_k__BackingField; // 0x4b0
    bool _AttackHitForMFsm_k__BackingField; // 0x4b1
    char pad_4b2[0x6];
    System::Collections::Generic::Dictionary_2_chainsaw::character::ch1d4z0::BreakPartsInfo::PartsType_chainsaw17761137302550270752* _BreakPartsDic; // 0x4b8
    chainsaw::Ch1d4z0HeadUpdater::MoveInfo* _MoveInfo; // 0x4c0
    chainsaw::Ch1d4z0HeadUpdater::RoleInfo* _RoleInfo; // 0x4c8
    chainsaw::Ch1d4z0HeadUpdater::GroupInfo* _GroupInfo; // 0x4d0
    chainsaw::Ch1d4z0HeadUpdater::VariationSelectoer* _VariationSelector; // 0x4d8
    float _InvalidAttackTimer; // 0x4e0
    bool _RequestSpawnFinding; // 0x4e4
    char pad_4e5[0x3];
    chainsaw::Ch1d4z0HeadUpdater::ReachableTargetInfo* _Reachable; // 0x4e8
    bool _RequestedConvTransformed; // 0x4f0
    bool _RequestedConvTransforming; // 0x4f1
    bool _HateDisabled; // 0x4f2
    char pad_4f3[0x1];
    float _JackedMotionInterpolationFrame; // 0x4f4
    int32_t _JackedMotionInterpolationMode; // 0x4f8
    int32_t _JackedMotionInterpolationCurve; // 0x4fc
    float _MoveRangeUpdateTimer; // 0x500
    char pad_504[0x4];
    System::Nullable_1_System::Guid_ _OneShotCameraWaitingFlag; // 0x508
}; // Size: 0x540
#pragma pack(pop)
