#pragma once
#include ".\PlayerHeadUpdater.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PlayerTargetSelector;
class chainsaw::GmVictoryPose;
class chainsaw::PlayerHeadActionSign;
class via::GameObject;
class chainsaw::GmBulletRushPlayerControl;
class chainsaw::IReleaseGrapple;
class chainsaw::GmDynamiteAction;
class chainsaw::Accessor_Ch6CommonBTreeUserVariables;
class MercenariesBulletRushParam;
class System::Action_1_System::Single_;
class System::Action;
#pragma pack(push, 1)
class chainsaw::Ch6CommonHeadUpdater : public chainsaw::PlayerHeadUpdater {
public:
    class __c__DisplayClass22_0 {
    public:
        char pad_0[0x10];
        uint32_t id; // 0x10
    }; // Size: 0x14

    class BulletRushState__ {
    }; // Size: 0x0

    class BulletRushState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PlayerTargetSelector* _TargetSelectorDriver_k__BackingField; // 0x520
    chainsaw::PlayerHeadActionSign* _ActionSignDriver_k__BackingField; // 0x528
    uint32_t _OldOccupiedUser; // 0x530
    char pad_534[0x4];
    chainsaw::IReleaseGrapple* _IReleaseGrappleOccupiedUser; // 0x538
    bool _MercenariesPrefab; // 0x540
    char pad_541[0x3];
    uint32_t _BulletRushTriggerID; // 0x544
    chainsaw::GmBulletRushPlayerControl* __GmBulletRushPlayerControl_k__BackingField; // 0x548
    chainsaw::GmDynamiteAction* __GmDynamiteAction_k__BackingField; // 0x550
    chainsaw::GmVictoryPose* __GmVictoryPose_k__BackingField; // 0x558
    bool __VictoryPosePlay_k__BackingField; // 0x560
    char pad_561[0x3];
    int32_t __BulletRushState_k__BackingField; // 0x564
    bool _PlayingBulletRush; // 0x568
    char pad_569[0x7];
    chainsaw::Accessor_Ch6CommonBTreeUserVariables* _Ch6BehaviorTreeVariablesHub_k__BackingField; // 0x570
    bool _EnableForceBulletRushTimeUp; // 0x578
    char pad_579[0x7];
    chainsaw::MercenariesBulletRushUserData::MercenariesBulletRushParam* __MyMercenariesBulletRushParam_k__BackingField; // 0x580
    System::Action_1_System::Single_* OnDelRushTime; // 0x588
    System::Action* OnParryAfterHit; // 0x590
    System::Action* OnAtemiPlay; // 0x598
    System::Action* OnAtemiSuccess; // 0x5a0
    int32_t _NowRushLv; // 0x5a8
    bool _AllFullRushGauge; // 0x5ac
    bool _DisableBulletRushStartAnimation; // 0x5ad
    char pad_5ae[0x2];
    via::GameObject* __ParryTarget_k__BackingField; // 0x5b0
    bool __TerrainDamageReaction_k__BackingField; // 0x5b8
    bool __trackDisableBulletRushActionFlag_k__BackingField; // 0x5b9
    bool __tmpTrackDisableBulletRushActionFlag_k__BackingField; // 0x5ba
    bool __trackEnableFatalInCombatStateFlag_k__BackingField; // 0x5bb
    bool __tmpTrackEnableFatalInCombatStateFlag_k__BackingField; // 0x5bc
    bool _EnableMcOriginalAction; // 0x5bd
    char pad_5be[0x2];
}; // Size: 0x5c0
#pragma pack(pop)
