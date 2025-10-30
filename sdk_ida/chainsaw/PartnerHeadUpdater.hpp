#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\vec3.hpp"
#include ".\PlayerHeadUpdater.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::NpcLookAtUpdater;
class System::Collections::Generic::List_1_chainsaw::NameHash_;
class chainsaw::IntelligentActionStandardCognition;
class chainsaw::PartnerNoticeController;
class chainsaw::NoEntryZoneParam__;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::NoEntryZoneParam_;
class System::Collections::Generic::LinkedList_1_chainsaw::WaitZoneParam_;
class chainsaw::PartnerDialogController;
class System::Collections::Generic::Dictionary_2_System::Guid_System::Collections::Generic::LinkedListNode_1_chai15693555789012889638;
class chainsaw::ShootingFieldWaitZone;
class chainsaw::NameHash;
class chainsaw::PartnerDirecter;
class chainsaw::AsyncCastRay__;
class chainsaw::PartnerCommonParameter;
class chainsaw::IntelligentActionController;
class chainsaw::PartnerMoveUpdater;
class chainsaw::Timer;
class chainsaw::PartnerNpcAIMapCollection;
class chainsaw::AsyncCastRays;
class System::Collections::Generic::Dictionary_2_chainsaw::IntelligentActionType_chainsaw::IntelligentActionBas616475312078269741;
class chainsaw::PartnerBattleUpdater;
class chainsaw::PartnerNpcCautionWaitDriver;
class chainsaw::NpcOrderBase;
class chainsaw::ContextID;
class via::vec3__;
class chainsaw::PartnerStateController;
#pragma pack(push, 1)
class chainsaw::PartnerHeadUpdater : public chainsaw::PlayerHeadUpdater {
public:
    class NoEntryZoneHolder : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::NoEntryZoneParam_* _ParamTable; // 0x10
        chainsaw::NoEntryZoneParam__* _ParamArray; // 0x18
        bool _IsParamTableChanged; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class WaitZoneHolder : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::LinkedList_1_chainsaw::WaitZoneParam_* _ParamList; // 0x10
        System::Collections::Generic::Dictionary_2_System::Guid_System::Collections::Generic::LinkedListNode_1_chai15693555789012889638* _ParamNodeTable; // 0x18
        bool _IsParamListChanged; // 0x20
        char pad_21[0xf];
        System::Nullable_1_via::vec3_ _Destination; // 0x30
    }; // Size: 0x6c

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass220_0 {
    public:
        char pad_0[0x10];
        chainsaw::NameHash* arg; // 0x10
    }; // Size: 0x18

    class CastRayType__ {
    }; // Size: 0x0

    class PlayerCheckCastRayKey__ {
    }; // Size: 0x0

    class CastRayType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class PlayerCheckCastRayKey : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::AsyncCastRay__* _AsyncCastRayList_k__BackingField; // 0x520
    chainsaw::PartnerCommonParameter* _PartnerParam; // 0x528
    chainsaw::IntelligentActionController* _IntelligentActionController; // 0x530
    chainsaw::PartnerDirecter* _PartnerDirecter; // 0x538
    chainsaw::PartnerNoticeController* _PartnerNoticeController; // 0x540
    chainsaw::PartnerMoveUpdater* _MoveUpdater; // 0x548
    chainsaw::NpcLookAtUpdater* _LookAtUpdater; // 0x550
    chainsaw::PartnerNpcAIMapCollection* _AIMapCollection; // 0x558
    chainsaw::PartnerBattleUpdater* _BattleUpdater; // 0x560
    chainsaw::PartnerNpcCautionWaitDriver* _CautionWaitDriver_k__BackingField; // 0x568
    float _RescueInteractRange_k__BackingField; // 0x570
    bool _IsGimmickCancelable; // 0x574
    bool _IsGimmickCancelRequested; // 0x575
    char pad_576[0x2];
    float _GimmickCancelElapsedSec; // 0x578
    bool _IsInhibitUseGimmick; // 0x57c
    char pad_57d[0x3];
    System::Collections::Generic::Dictionary_2_chainsaw::IntelligentActionType_chainsaw::IntelligentActionBas616475312078269741* IntelligentActionDictionary; // 0x580
    System::Collections::Generic::List_1_chainsaw::NameHash_* CurrentEntryAction; // 0x588
    System::Collections::Generic::List_1_chainsaw::NameHash_* OldEntryAction; // 0x590
    bool _IsPlayerGunLine; // 0x598
    bool _IgnoreGunLine; // 0x599
    bool _IsHitPlayer_k__BackingField; // 0x59a
    char pad_59b[0x5];
    chainsaw::Timer* _IsHitPlayerTimer_k__BackingField; // 0x5a0
    int32_t _AttackDamageType_k__BackingField; // 0x5a8
    bool _IsEquipWeapon_k__BackingField; // 0x5ac
    char pad_5ad[0x3];
    chainsaw::PartnerDialogController* _DialogController_k__BackingField; // 0x5b0
    chainsaw::NpcOrderBase* _CurrentEmoteOrder_k__BackingField; // 0x5b8
    bool _IsClosedPositionInNoEntryZone; // 0x5c0
    bool _IsGunShotScared_k__BackingField; // 0x5c1
    bool _IsBattleEndNpc_Closed_k__BackingField; // 0x5c2
    bool _PlayerPathExists; // 0x5c3
    float _PlayerNavigationDistance; // 0x5c4
    uint32_t _PlayerNavigationAttribute; // 0x5c8
    bool _IsPlayerDivision_k__BackingField; // 0x5cc
    bool _FollowTargetPathExists; // 0x5cd
    char pad_5ce[0x2];
    float _FollowTargetNavigationDistance; // 0x5d0
    bool _IsInHomePosition; // 0x5d4
    bool _IsInHomePositionOld; // 0x5d5
    bool _IsChapterStartIdling; // 0x5d6
    bool _HideHUD; // 0x5d7
    chainsaw::ContextID* _TargetContextID_PartnerControl_k__BackingField; // 0x5d8
    via::vec3__* _ShootingFieldWaitPosition_k__BackingField; // 0x5e0
    bool _IsShootingFieldWait_k__BackingField; // 0x5e8
    bool _IsShootingFieldWaitInterruption_k__BackingField; // 0x5e9
    char pad_5ea[0x2];
    int32_t ShootingFieldCheersType; // 0x5ec
    chainsaw::ShootingFieldWaitZone* ShootingFieldWaitZone; // 0x5f0
    bool IsShootingFieldGateOpen; // 0x5f8
    bool _IsPlayerCastRay; // 0x5f9
    char pad_5fa[0x6];
    chainsaw::PartnerStateController* _StateController; // 0x600
    bool _IsIgnoreGunLineRequested; // 0x608
    char pad_609[0x7];
    chainsaw::PartnerHeadUpdater::NoEntryZoneHolder* _NoEntryZoneHolder; // 0x610
    chainsaw::PartnerHeadUpdater::WaitZoneHolder* _WaitZoneHolder; // 0x618
    via::vec3 _FollowTargetPosition; // 0x620
    char pad_63c[0x4];
    chainsaw::Timer* _PathQueryPlayerIntervalTimer; // 0x640
    bool _PathQueryPlayerFinished; // 0x648
    char pad_649[0x7];
    chainsaw::Timer* _NavigationPathPlayerTimer; // 0x650
    chainsaw::Timer* _PathQueryFollowTargetIntervalTimer; // 0x658
    bool _PathQueryFollowTargetFinished; // 0x660
    char pad_661[0x7];
    chainsaw::Timer* _ChapterStartIdlingTimer; // 0x668
    bool _IsHideHUDRequested; // 0x670
    char pad_671[0x7];
    chainsaw::Timer* _WaitChangePositioningTimer; // 0x678
    bool _IsPlayerPositionBeforeCloseProhibition; // 0x680
    char pad_681[0xf];
    via::vec3 _PlayerPositionBeforeCloseProhibition; // 0x690
    char pad_6ac[0x4];
    chainsaw::IntelligentActionStandardCognition* _Congnition; // 0x6b0
    chainsaw::AsyncCastRays* _PlayerCheckRays; // 0x6b8
    bool _PlayerCheckFirstTimeCasted; // 0x6c0
    char pad_6c1[0xf];
}; // Size: 0x6d0
#pragma pack(pop)
