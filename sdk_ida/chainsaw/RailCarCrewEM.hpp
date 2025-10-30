#pragma once
#include "..\via\Range.hpp"
#include ".\RailCarCrewEMCommon.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#include "..\via\RangeI.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\GmRailCar.hpp"
class via::Joint;
class chainsaw::WeaponIgnitionController;
class Point;
class via::userdata::VariableIntHandle;
class chainsaw::NameHash;
class chainsaw::DampingFloat;
class chainsaw::GmRailCarCrewEMJointControlUserData;
class System::Collections::Generic::List_1_chainsaw::RailCarCrewEM::JointControl::Control_;
class System::Func_3_chainsaw::WeaponID_via::GameObject_chainsaw::ShellGeneratorBase_;
class chainsaw::RailCarShellGeneratorUserData;
class via::userdata::VariableSingleHandle;
class chainsaw::DampingParam;
class chainsaw::EnemySpawnParam;
class share::PrefabInstantiateResults;
class via::GameObject;
class System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::ShellGeneratorBase_;
class via::userdata::VariableBoolHandle;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class chainsaw::Ch1c0WeaponGunUpdater;
class chainsaw::NoticePointController;
class Handle;
class via::render::VolumeOccludee;
#pragma pack(push, 1)
class chainsaw::RailCarCrewEM : public chainsaw::RailCarCrewEMCommon {
public:
    class JointControl : public chainsaw::AppObjectBase {
    public:
        class Control : public chainsaw::AppObjectBase {
        public:
            chainsaw::RailCarCrewEM::JointControl::ControlSetting* _Setting; // 0x10
            via::Joint* __Joint_k__BackingField; // 0x18
            float _CurrentRad_k__BackingField; // 0x20
            char pad_24[0x4];
        }; // Size: 0x28

        class ControlSetting : public chainsaw::AppObjectBase {
        public:
            chainsaw::NameHash* _JointNameHash; // 0x10
            float _Rate; // 0x18
            char pad_1c[0x4];
        }; // Size: 0x20

        class Control__ {
        }; // Size: 0x0

        class ControlSetting__ {
        }; // Size: 0x0

        chainsaw::GmRailCarCrewEMJointControlUserData* UserData; // 0x10
        System::Collections::Generic::List_1_chainsaw::RailCarCrewEM::JointControl::Control_* _Pitch; // 0x18
        bool _Setuped; // 0x20
        char pad_21[0x7];
        chainsaw::DampingFloat* Rate; // 0x28
    }; // Size: 0x30

    class Parameter : public chainsaw::AppObjectBase {
    public:
        class ThrowingParameter : public chainsaw::AppObjectBase {
        public:
            float _ShellSpeed; // 0x10
            via::Range _AdjustDistance; // 0x14
            char pad_2c[0x4];
            float _MissShotFrontAngle; // 0x30
            via::Range _CrossBowAimRange; // 0x34
        }; // Size: 0x4c

        class AutoChaseParam : public chainsaw::AppObjectBase {
        public:
            bool _Use; // 0x10
            char pad_11[0x3];
            float _BaseDistance; // 0x14
            float _AccelerateDisntace; // 0x18
            float _AccelerateSpeed; // 0x1c
            float _ChaseLimitAngle; // 0x20
        }; // Size: 0x24

        class ParallelChaseParam : public chainsaw::AppObjectBase {
        public:
            float _AccelerateDisntace; // 0x10
            float _AccelerateSpeed; // 0x14
            float _DecelerateDistance; // 0x18
            float _DecelerateSpeed; // 0x1c
            via::Range _LimitSpeed; // 0x20
        }; // Size: 0x38

        class BossParameter : public chainsaw::AppObjectBase {
        public:
            class DafaultWinceData : public chainsaw::AppObjectBase {
            public:
                via::RangeI _Count; // 0x10
                char pad_28[0x8];
            }; // Size: 0x30

            class WinceData : public chainsaw::RailCarCrewEM::Parameter::BossParameter::DafaultWinceData {
            public:
                char pad_30[0x8];
            }; // Size: 0x38

            class WinceData__ {
            }; // Size: 0x0

            chainsaw::RailCarCrewEM::Parameter::BossParameter::DafaultWinceData* _DefaultWince; // 0x10
            chainsaw::RailCarCrewEM::Parameter::BossParameter::WinceData__* _RankWince; // 0x18
            via::Range _AddBlendRate; // 0x20
        }; // Size: 0x38

        chainsaw::RailCarCrewEM::Parameter::ThrowingParameter* _ThrowingParam; // 0x10
        chainsaw::DampingParam* _ChaseDampingParam; // 0x18
        chainsaw::RailCarCrewEM::Parameter::AutoChaseParam* _AutoChase; // 0x20
        chainsaw::RailCarCrewEM::Parameter::ParallelChaseParam* _ParallelChase; // 0x28
        chainsaw::RailCarShellGeneratorUserData* _ShellGenerator; // 0x30
        chainsaw::RailCarCrewEM::Parameter::BossParameter* _BossParam; // 0x38
        float _DeadNullOffsetInterpFrame; // 0x40
        char pad_44[0x4];
    }; // Size: 0x48

    class ShellGeneratorHolder : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass2_0 {
        public:
            char pad_0[0x10];
            chainsaw::RailCarCrewEM::ShellGeneratorHolder* __4__this; // 0x10
            System::Func_3_chainsaw::WeaponID_via::GameObject_chainsaw::ShellGeneratorBase_* callBack; // 0x18
            int32_t weaponId; // 0x20
        }; // Size: 0x24

        class __c__DisplayClass5_0 {
        public:
            char pad_0[0x10];
            chainsaw::RailCarCrewEM::ShellGeneratorHolder* __4__this; // 0x10
            share::PrefabInstantiateResults* result; // 0x18
        }; // Size: 0x20

        chainsaw::RailCarShellGeneratorUserData* _UserData_k__BackingField; // 0x10
        via::GameObject* _OwnerGameObject_k__BackingField; // 0x18
        bool _Requested_k__BackingField; // 0x20
        char pad_21[0x7];
        System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::ShellGeneratorBase_* _DictGenerator_k__BackingField; // 0x28
    }; // Size: 0x30

    class OffsetController : public chainsaw::AppObjectBase {
    public:
        float _InterpSec_k__BackingField; // 0x10
        float _InterpMaxSec_k__BackingField; // 0x14
        char pad_18[0x8];
        via::vec3 _Offset_k__BackingField; // 0x20
        char pad_3c[0x4];
        via::GameObject* _BodyObject_k__BackingField; // 0x40
        char pad_48[0x8];
    }; // Size: 0x50

    class VariableHandle : public chainsaw::AppObjectBase {
    public:
        via::userdata::VariableIntHandle* _VariableWeapon; // 0x10
        via::userdata::VariableBoolHandle* _VariableAttack; // 0x18
        via::userdata::VariableSingleHandle* _VariableShootSpeedRate; // 0x20
        via::userdata::VariableIntHandle* _VariablePattern; // 0x28
        via::userdata::VariableBoolHandle* _VariableBackDamage; // 0x30
        via::userdata::VariableSingleHandle* _VariableDamageDir; // 0x38
        via::userdata::VariableSingleHandle* _VariableDamageRot; // 0x40
    }; // Size: 0x48

    class ThrowingTrigger : public chainsaw::AppObjectBase {
    public:
        System::Nullable_1_System::Single_ _ToggleTime; // 0x10
    }; // Size: 0x28

    class Settings : public chainsaw::AppObjectBase {
    public:
        class ParallelRange : public chainsaw::AppObjectBase {
        public:
            class Step__ {
            }; // Size: 0x0

            class Step : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            float _BaseDistance; // 0x10
            char pad_14[0x4];
            chainsaw::GmRailCar::Point* _StartPoint; // 0x18
            chainsaw::GmRailCar::Point* _EndPoint; // 0x20
            int32_t _Step; // 0x28
            char pad_2c[0x4];
        }; // Size: 0x30

        class ParallelRange__ {
        }; // Size: 0x0

        class Point__ {
        }; // Size: 0x0

        class Point : public chainsaw::GmRailCar::Point {
        public:
            System::Nullable_1_System::Int32_ _ThrowingRank; // 0x40
            char pad_58[0xc];
        }; // Size: 0x64

        int32_t _Role; // 0x10
        char pad_14[0x4];
        chainsaw::RailCarCrewEM::Settings::Point__* _ThorwingPoints; // 0x18
        bool _UseParallelRangeList; // 0x20
        char pad_21[0x7];
        chainsaw::RailCarCrewEM::Settings::ParallelRange__* _ParallelRangeList; // 0x28
        chainsaw::GmRailCar::Point* _HoldStartPoint; // 0x30
        chainsaw::GmRailCar::Point* _HoldEndPoint; // 0x38
        bool _EanbledFindPoint; // 0x40
        char pad_41[0x7];
        chainsaw::GmRailCar::Point* _FindPoint; // 0x48
        bool _EanbledApproachPoint; // 0x50
        char pad_51[0x7];
        chainsaw::GmRailCar::Point* _ApproachPoint; // 0x58
        System::Nullable_1_System::Single_ _BossWeaponSoundTriggerRailDistance; // 0x60
    }; // Size: 0x78

    class Information : public chainsaw::AppObjectBase {
    public:
        via::vec3 _TargetRailCarPos_k__BackingField; // 0x10
        char pad_2c[0x4];
        int32_t _Role_k__BackingField; // 0x30
        char pad_34[0x4];
        chainsaw::RailCarCrewEM::Settings::Point__* _ThrowingTable_k__BackingField; // 0x38
        chainsaw::RailCarCrewEM::Settings::ParallelRange__* _ParallelRangeList_k__BackingField; // 0x40
        chainsaw::GmRailCar::Point* _HoldStartPoint_k__BackingField; // 0x48
        chainsaw::GmRailCar::Point* _HoldEndPoint_k__BackingField; // 0x50
        bool _EndOfCarCrew_k__BackingField; // 0x58
        char pad_59[0x3];
        int32_t _ThrowingIndex_k__BackingField; // 0x5c
        bool _Finding_k__BackingField; // 0x60
        bool _Approach_k__BackingField; // 0x61
        char pad_62[0x2];
        System::Nullable_1_System::UInt32_ _RequestVoiceHash_k__BackingField; // 0x64
        float _ParallelChaseBaseDistance_k__BackingField; // 0x7c
    }; // Size: 0x80

    class BowDefine : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Sound : public via::clr::ManagedObject {
    }; // Size: 0x10

    class MotionDefinition : public via::clr::ManagedObject {
    }; // Size: 0x10

    class SpeedAdjuster : public chainsaw::GmRailCar::SpeedAdjuster {
    public:
        class Mode__ {
        }; // Size: 0x0

        class Mode : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CurrentMode_k__BackingField; // 0x10
        float _LastBaseSpeed_k__BackingField; // 0x14
        chainsaw::GmRailCar* _RailCar_k__BackingField; // 0x18
        chainsaw::DampingFloat* _AdjustSpeed_k__BackingField; // 0x20
        chainsaw::DampingFloat* _AdjustRate_k__BackingField; // 0x28
        float _TargetSpeed_k__BackingField; // 0x30
        char pad_34[0x4];
        chainsaw::DampingFloat* _AdditionalSpeed_k__BackingField; // 0x38
    }; // Size: 0x40

    class __c {
    }; // Size: 0x0

    class WeaponType__ {
    }; // Size: 0x0

    class AttackPattern__ {
    }; // Size: 0x0

    class DeadPattern__ {
    }; // Size: 0x0

    class Role__ {
    }; // Size: 0x0

    class ThrowingType__ {
    }; // Size: 0x0

    class HoldState__ {
    }; // Size: 0x0

    class ThrowingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HoldState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DeadPattern : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WeaponType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Role : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AttackPattern : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::RailCarCrewEM::ShellGeneratorHolder* _GeneratorHolder_k__BackingField; // 0xe0
    char pad_e8[0x8];
    via::vec3 _LastThrowingPos_k__BackingField; // 0xf0
    char pad_10c[0x4];
    chainsaw::WeaponIgnitionController* _IgniteController_k__BackingField; // 0x110
    int32_t _DamageWince_k__BackingField; // 0x118
    char pad_11c[0x4];
    chainsaw::RailCarCrewEM::JointControl* _Aim_k__BackingField; // 0x120
    bool _RegisteredAnimationControlAfterEvent_k__BackingField; // 0x128
    bool _RegisteredArmFitBeforeEvent_k__BackingField; // 0x129
    char pad_12a[0x2];
    int32_t _CurrentHoldState_k__BackingField; // 0x12c
    chainsaw::RailCarCrewEM::OffsetController* _Offset_k__BackingField; // 0x130
    char pad_138[0x8];
    via::vec3 _OldPosition_k__BackingField; // 0x140
    bool _IsOffsetReverse_k__BackingField; // 0x15c
    char pad_15d[0x3];
    chainsaw::DampingFloat* _UpperAxisDampingRate_k__BackingField; // 0x160
    bool SetupedWeaponMotion; // 0x168
    char pad_169[0x7];
    chainsaw::Ch1c0WeaponGunUpdater* WeaponGunUpdater; // 0x170
    int32_t BowCount; // 0x178
    char pad_17c[0x4];
    chainsaw::NoticePointController* UserNoticePoint; // 0x180
    System::Nullable_1_System::Single_ BossWeaponSoundTriggerRailDistance; // 0x188
    via::render::VolumeOccludee* UserVolumeOccludee; // 0x1a0
    chainsaw::EnemySpawnParam* InheritSpawnParam; // 0x1a8
    bool CompletedInherit; // 0x1b0
    char pad_1b1[0x7];
    chainsaw::RailCarCrewEM::VariableHandle* _Variables_k__BackingField; // 0x1b8
}; // Size: 0x1c0
#pragma pack(pop)
