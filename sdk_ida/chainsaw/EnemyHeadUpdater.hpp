#pragma once
#include "..\System\Nullable_1_via\mat4_.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\Quaternion.hpp"
#include ".\CharacterHeadUpdater.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::ArmorParryEffect;
class GenerateItemOption;
class System::Action;
class chainsaw::Item;
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::EnemyHeadUpdater::DropItemQueue_;
class chainsaw::AsyncCastRay__;
class TargetPointNode;
class chainsaw::CharacterHeadActionDriver;
class via::threading::SimpleReaderWriterLock;
class chainsaw::EnemyHeadFlamingDriver;
class chainsaw::Accessor_EmCommonBtUserVariables;
class via::GameObject;
class chainsaw::EnemyHeadThinkDriver;
class chainsaw::EnemyHeadUpdater;
class chainsaw::EnemySpawnParam;
class chainsaw::LastSoundData;
class AreaNode;
class LinkEnemyData;
class chainsaw::ForceMoveInfo;
class chainsaw::EnemyHeadActionDriver;
class chainsaw::EnemyHeadLoiteringDriver;
class chainsaw::HateController;
class chainsaw::TerrainAnalyzer;
class chainsaw::Equipment;
class chainsaw::ResistUnit;
class chainsaw::EnemyRandomValueTable;
class chainsaw::FlagCondition;
class System::Func_1_chainsaw::EnemyHeadUpdater::DropItemQueue_;
#pragma pack(push, 1)
class chainsaw::EnemyHeadUpdater : public chainsaw::CharacterHeadUpdater {
public:
    class DropItemQueue : public via::clr::ManagedObject {
    public:
        chainsaw::Item* _Item_k__BackingField; // 0x10
        bool _IsMainDrop_k__BackingField; // 0x18
        bool _IsCenterDrop_k__BackingField; // 0x19
        char pad_1a[0x6];
        via::vec3 _OffsetPos_k__BackingField; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class DropItemQueue__ {
    }; // Size: 0x0

    class RequestDropItemInfo : public via::clr::ManagedObject {
    public:
        class DropState__ {
        }; // Size: 0x0

        class DropState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _State_k__BackingField; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::EnemyHeadUpdater::DropItemQueue_* RequestQueue; // 0x18
        via::vec3 _DropTargetPosition_k__BackingField; // 0x20
        char pad_3c[0x4];
        System::Nullable_1_via::vec3_ _SecondTargetPosition_k__BackingField; // 0x40
        char pad_7c[0x14];
        int32_t _SafeStageID_k__BackingField; // 0x90
        uint32_t _ProcessingMainDropCount_k__BackingField; // 0x94
        int32_t _ProcessingArrowDropCount_k__BackingField; // 0x98
        char pad_9c[0x10];
    }; // Size: 0xac

    class KnifeFatalInfo : public via::clr::ManagedObject {
    public:
        bool isEnable; // 0x10
        char pad_11[0x7];
        System::String* fatalActionName; // 0x18
    }; // Size: 0x20

    class HomecomingInfo : public via::clr::ManagedObject {
    public:
        chainsaw::Timer* _KeepTimer; // 0x10
        bool _CancelFlag; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class UnreachableCheckInfo : public via::clr::ManagedObject {
    public:
        class QueryPathState__ {
        }; // Size: 0x0

        class QueryPathState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::Timer* _CheckIntervalTimer_k__BackingField; // 0x10
        int32_t _CurrentQueryPathState_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class UnreachableMovingInfo : public via::clr::ManagedObject {
    public:
        class QueryPathState__ {
        }; // Size: 0x0

        class QueryPathState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::Timer* _PathQueryIntervalTimer_k__BackingField; // 0x10
        via::GameObject* _TargetGameObject_k__BackingField; // 0x18
        int32_t _CurrentQueryPathState_k__BackingField; // 0x20
        bool _IsForbidCancel_k__BackingField; // 0x24
        char pad_25[0x3];
    }; // Size: 0x28

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass312_0 {
    public:
        char pad_0[0x10];
        chainsaw::EnemyHeadUpdater* __4__this; // 0x10
        chainsaw::EnemySpawnParam* spawnParam; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass470_0 {
    public:
        char pad_0[0x10];
        chainsaw::EnemyHeadUpdater::DropItemQueue* queue; // 0x10
        chainsaw::EnemyHeadUpdater* __4__this; // 0x18
    }; // Size: 0x20

    class CastRayType__ {
    }; // Size: 0x0

    class ParryExecutionState__ {
    }; // Size: 0x0

    class EnableFatalState__ {
    }; // Size: 0x0

    class EnableFatalState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ParryExecutionState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CastRayType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Accessor_EmCommonBtUserVariables* _BehaviorTreeVariablesHub_k__BackingField; // 0x1a0
    bool _IsGameOver_k__BackingField; // 0x1a8
    char pad_1a9[0x7];
    chainsaw::AsyncCastRay__* _AsyncCastRayList_k__BackingField; // 0x1b0
    chainsaw::AsyncCastRay__* _AsyncCastRayToPlayerList_k__BackingField; // 0x1b8
    chainsaw::AsyncCastRay__* _AsyncCastRayToPlayerNPCList_k__BackingField; // 0x1c0
    float _FindTimer_k__BackingField; // 0x1c8
    char pad_1cc[0x4];
    chainsaw::Timer* _HateTargetUpdateInterval_k__BackingField; // 0x1d0
    bool _IsCaution_k__BackingField; // 0x1d8
    char pad_1d9[0x7];
    chainsaw::LastSoundData* _LastSound_k__BackingField; // 0x1e0
    bool _ThinkEnable_k__BackingField; // 0x1e8
    char pad_1e9[0x7];
    System::Nullable_1_via::vec3_ _FirstForceMoveEndDir; // 0x1f0
    char pad_22c[0x4];
    chainsaw::Timer* _PeriodicLinkEnemyTimer_k__BackingField; // 0x230
    chainsaw::ForceMoveInfo* ForceMoveInfo; // 0x238
    chainsaw::CharacterTargetPoint::TargetPointNode* _TargetPointNode_k__BackingField; // 0x240
    int32_t _NowPointNo; // 0x248
    char pad_24c[0x4];
    chainsaw::Timer* _AroundWaitTimer_k__BackingField; // 0x250
    float _NextAroundWaitTime_k__BackingField; // 0x258
    char pad_25c[0x4];
    chainsaw::CharacterArea::AreaNode* _TerritoryAreaNode_k__BackingField; // 0x260
    char pad_268[0x8];
    System::Nullable_1_via::mat4_ _AdjustNullOffsetZoneMat_k__BackingField; // 0x270
    chainsaw::EnemyHeadFlamingDriver* _FlamingDriver_k__BackingField; // 0x2e0
    chainsaw::HateController* _HateController_k__BackingField; // 0x2e8
    chainsaw::TerrainAnalyzer* _TerrainAnalyzer_k__BackingField; // 0x2f0
    chainsaw::Equipment* _Equipment_k__BackingField; // 0x2f8
    chainsaw::ResistUnit* _WinceResistUnit_k__BackingField; // 0x300
    chainsaw::ResistUnit* _StoppingResistUnit_k__BackingField; // 0x308
    int32_t _StoppingResistStep_k__BackingField; // 0x310
    char pad_314[0x4];
    chainsaw::EnemyHeadUpdater::RequestDropItemInfo* DropItemInfo; // 0x318
    bool _IsDropItemRelayNavigationCheck_k__BackingField; // 0x320
    bool _KillZoneDropItemRequest_k__BackingField; // 0x321
    char pad_322[0x6];
    via::threading::SimpleReaderWriterLock* _KillZoneDropItemRequestLock; // 0x328
    chainsaw::EnemyHeadUpdater::KnifeFatalInfo* _knifeFatalInfo_k__BackingField; // 0x330
    chainsaw::EnemyRandomValueTable* _NormalParryWinceTable_k__BackingField; // 0x338
    chainsaw::EnemyRandomValueTable* _JustParryWinceTable_k__BackingField; // 0x340
    bool _EnableResistPushBackReaction_k__BackingField; // 0x348
    bool __IsRejectGrapple_k__BackingField; // 0x349
    char pad_34a[0x2];
    int32_t _EnableFatalState; // 0x34c
    bool _IsJustParry; // 0x350
    bool _IsForceFind; // 0x351
    bool _IsFinded; // 0x352
    char pad_353[0x5];
    chainsaw::FlagCondition* _ForceFindCondition; // 0x358
    int32_t _PartnerTargetPriority; // 0x360
    int32_t _ParryExecutionState; // 0x364
    bool _WaitFirstForceMove; // 0x368
    bool _IsHomecomingRelayTarget; // 0x369
    char pad_36a[0x6];
    chainsaw::ArmorParryEffect* _ArmorParryEffect; // 0x370
    chainsaw::EnemyHeadUpdater::HomecomingInfo* _HomecomingInfo; // 0x378
    via::vec3 _FirstRelocationPosition_k__BackingField; // 0x380
    char pad_39c[0x4];
    via::Quaternion _LastRelocationRotation_k__BackingField; // 0x3a0
    chainsaw::EnemyHeadUpdater::UnreachableMovingInfo* _UnreachableMovingInfo; // 0x3c0
    bool _PreviousHateTargetValidate; // 0x3c8
    char pad_3c9[0x7];
    via::vec3 _PreviousHateTargetPosition; // 0x3d0
    char pad_3ec[0x4];
    via::vec3 _AlternateHateTargetPosition; // 0x3f0
    char pad_40c[0x4];
    System::Action* OnEndJacked; // 0x410
    System::Func_1_chainsaw::EnemyHeadUpdater::DropItemQueue_* OnDropItemAdditionalDrop; // 0x418
}; // Size: 0x420
#pragma pack(pop)
