#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\GmAnimal.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Timer;
class Param;
class chainsaw::CourseMove;
class System::Collections::Generic::List_1_System::Int32_;
class chainsaw::GmCrowParamUserData;
class System::Collections::Generic::Dictionary_2_chainsaw::GmCrow::MotionState_System::UInt32_;
class chainsaw::SequenceTrackUpdater;
class via::physics::Colliders;
class chainsaw::GmOptionSleep;
class System::Collections::Generic::List_1_chainsaw::GmCrow::RoutineType_;
class chainsaw::GmOptionDropItem;
class chainsaw::GmOptionHide;
class Param;
#pragma pack(push, 1)
class chainsaw::GmCrow : public chainsaw::GmAnimal {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class MotionState__ {
    }; // Size: 0x0

    class MotionStateEqualityComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class SetType__ {
    }; // Size: 0x0

    class CroakType__ {
    }; // Size: 0x0

    class TakeOffType__ {
    }; // Size: 0x0

    class DeadType__ {
    }; // Size: 0x0

    class DropState__ {
    }; // Size: 0x0

    class DropState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CroakType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TakeOffType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DeadType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MotionState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsGround_k__BackingField; // 0x118
    bool _IsLanding_k__BackingField; // 0x119
    char pad_11a[0x2];
    int32_t _Rno0_k__BackingField; // 0x11c
    float _Cnt_k__BackingField; // 0x120
    char pad_124[0x4];
    via::physics::Colliders* _MyColliders_k__BackingField; // 0x128
    int32_t _DropStateType_k__BackingField; // 0x130
    char pad_134[0xc];
    System::Nullable_1_via::vec3_ _DropItemPos; // 0x140
    float _TurnSpeedTracks_k__BackingField; // 0x17c
    bool _EnabledMoveCancelTracks_k__BackingField; // 0x180
    char pad_181[0x3];
    float _TurnSpeedRun; // 0x184
    float _HeightAdd; // 0x188
    float _TakeOffWaitTime; // 0x18c
    bool _IsCroak; // 0x190
    char pad_191[0x3];
    int32_t _CroakType; // 0x194
    bool _IsPeck; // 0x198
    bool _WaterDrink; // 0x199
    char pad_19a[0x2];
    float _DisappearTime; // 0x19c
    int32_t _SetType; // 0x1a0
    int32_t _SetTakeOffType; // 0x1a4
    int32_t _DeadType; // 0x1a8
    char pad_1ac[0x4];
    chainsaw::CourseMove* _EscapeCourse; // 0x1b0
    chainsaw::CourseMove* _LandingCourse; // 0x1b8
    float _HearingDist; // 0x1c0
    bool _IsQuest; // 0x1c4
    char pad_1c5[0x3];
    System::Collections::Generic::List_1_chainsaw::GmCrow::RoutineType_* _InvincibleList; // 0x1c8
    chainsaw::GmOptionDropItem* _OptItem; // 0x1d0
    chainsaw::GmOptionSleep* _OptSleep; // 0x1d8
    chainsaw::GmOptionHide* _OptHide; // 0x1e0
    chainsaw::GmOptionArea::Param* _OptAreaLanding; // 0x1e8
    chainsaw::GmOptionArea::Param* _OptAreaRun; // 0x1f0
    chainsaw::CheckFlagSettings::Param* _CkFlagRun; // 0x1f8
    chainsaw::CheckFlagSettings::Param* _CkFlagLanding; // 0x200
    chainsaw::CheckFlagSettings::Param* _CkFlagLoopEnd; // 0x208
    chainsaw::Timer* _DisappearTimer; // 0x210
    chainsaw::Timer* _TakeOffWaitTimer; // 0x218
    chainsaw::Timer* _IdleShiftTimer; // 0x220
    float _HeightSpeed; // 0x228
    float _HeightCnt; // 0x22c
    float _MinMoveSpeed; // 0x230
    float _DumpingRate; // 0x234
    float _DumpingTime; // 0x238
    float _DropItemTime; // 0x23c
    bool _IsIdelShift; // 0x240
    char pad_241[0x3];
    int32_t _Routine; // 0x244
    float _AddGravity; // 0x248
    bool _IsDieGround; // 0x24c
    bool _IsDieSearchTerrain; // 0x24d
    char pad_24e[0x2];
    System::Collections::Generic::Dictionary_2_chainsaw::GmCrow::MotionState_System::UInt32_* MotionStateHashDic; // 0x250
    System::Collections::Generic::List_1_System::Int32_* ReactionIDTable; // 0x258
}; // Size: 0x260
#pragma pack(pop)
