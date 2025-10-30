#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\Quaternion_.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyHeadUpdater.hpp"
class chainsaw::character::ch4fa::AsyncCastCheck;
class chainsaw::character::ch4fa::ActionInterval;
class chainsaw::character::ch4fa::TimerEvent;
class chainsaw::character::ch4fa::AttackHistory;
class chainsaw::Ch4faBodyUpdaterBase;
class via::GameObject;
class chainsaw::character::ch4fa::Timer;
class chainsaw::character::ch4fa::WarpController;
class chainsaw::EnemyVoiceController;
class chainsaw::character::ch4fa::FlagCheck;
class System::Collections::Generic::List_1_chainsaw::Ch4faHeadUpdaterBase::RequestActionInterval_;
#pragma pack(push, 1)
class chainsaw::Ch4faHeadUpdaterBase : public chainsaw::EnemyHeadUpdater {
public:
    class RequestActionInterval : public chainsaw::AppObjectBase {
    public:
        uint32_t _Action_k__BackingField; // 0x10
        float _Interval_k__BackingField; // 0x14
        float _NoAttackTime_k__BackingField; // 0x18
    }; // Size: 0x1c

    class RequestActionInterval__ {
    }; // Size: 0x0

    chainsaw::character::ch4fa::ActionInterval* _ActionInterval_k__BackingField; // 0x420
    chainsaw::character::ch4fa::AttackHistory* _AttackHistory_k__BackingField; // 0x428
    chainsaw::character::ch4fa::Timer* _Timer_k__BackingField; // 0x430
    chainsaw::character::ch4fa::TimerEvent* _TimerEvent_k__BackingField; // 0x438
    chainsaw::character::ch4fa::AsyncCastCheck* _AsyncCastCheck_k__BackingField; // 0x440
    float _AttackHitInterval_k__BackingField; // 0x448
    bool _AttackCollisionEnabled_k__BackingField; // 0x44c
    char pad_44d[0x3];
    int32_t _PlayerAvoidType_k__BackingField; // 0x450
    float _AttackAngleRad_k__BackingField; // 0x454
    bool _ThinkOff_k__BackingField; // 0x458
    bool _IsEvacuationActionTarget_k__BackingField; // 0x459
    char pad_45a[0x6];
    via::GameObject* _EvacuationActionTargetObject_k__BackingField; // 0x460
    bool _IsIllusion_k__BackingField; // 0x468
    bool _IsHiding_k__BackingField; // 0x469
    bool _IsWarpMove_k__BackingField; // 0x46a
    char pad_46b[0x1];
    float _WarpTriggerTargetDistance_k__BackingField; // 0x46c
    bool _GrappleKillTimer_k__BackingField; // 0x470
    char pad_471[0x7];
    chainsaw::EnemyVoiceController* _VoiceController_k__BackingField; // 0x478
    bool _AttackWithLeftArm_k__BackingField; // 0x480
    bool _IsSpearParry_k__BackingField; // 0x481
    bool _RunningActionPoint_k__BackingField; // 0x482
    bool _RequestDisppearAttack_k__BackingField; // 0x483
    int32_t _AttackCount_k__BackingField; // 0x484
    bool _RequestDisappearDamageReaction_k__BackingField; // 0x488
    char pad_489[0x7];
    chainsaw::character::ch4fa::WarpController* _WarpController_k__BackingField; // 0x490
    chainsaw::character::ch4fa::FlagCheck* _ThinkOffFlag_k__BackingField; // 0x498
    chainsaw::character::ch4fa::FlagCheck* _AttackOffFlag_k__BackingField; // 0x4a0
    chainsaw::character::ch4fa::FlagCheck* _MoveOffFlag_k__BackingField; // 0x4a8
    bool _IsSearchAppearPoint_k__BackingField; // 0x4b0
    char pad_4b1[0xf];
    via::vec3 _SearchStartPoint_k__BackingField; // 0x4c0
    char pad_4dc[0x4];
    chainsaw::Ch4faBodyUpdaterBase* _BodyUpdater; // 0x4e0
    bool _ReadyAppearPoint; // 0x4e8
    char pad_4e9[0x7];
    via::vec3 _AppearPoint; // 0x4f0
    char pad_50c[0x14];
    int32_t _PrevActionCategory; // 0x520
    char pad_524[0xc];
    via::vec3 _LinkedPosition; // 0x530
    char pad_54c[0x4];
}; // Size: 0x550
#pragma pack(pop)
