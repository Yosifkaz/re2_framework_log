#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Action_1_System::Boolean_;
class chainsaw::CharacterDamageRateUserData;
class System::Action;
class chainsaw::HitController;
class chainsaw::Ch1c0ParamUserDataCommon;
class chainsaw::EnemyHeadUpdater;
class chainsaw::EnemyBodyHitDriver;
class chainsaw::Ch1c0ContextCommon;
class chainsaw::EnemyBodyUpdater;
class via::GameObject;
class chainsaw::SequenceTrackUpdater;
class via::motion::Motion;
class via::motion::MotionFsm2;
class via::effect::script::ObjectEffectManager;
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0ParasiteUpdaterCommon : public chainsaw::AppBehaviorBase {
public:
    System::Action_1_System::Boolean_* OnParasiteAppearance; // 0x50
    System::Action* OnParasiteDead; // 0x58
    bool _IsFinishParasiteAppearance_k__BackingField; // 0x60
    char pad_61[0x7];
    chainsaw::CharacterDamageRateUserData* _DamageRateUserData; // 0x68
    chainsaw::Ch1c0ParamUserDataCommon* _Ch1c0Parameter; // 0x70
    chainsaw::EnemyBodyHitDriver* _OwnerHitDriver; // 0x78
    chainsaw::HitController* _OwnerHitController; // 0x80
    chainsaw::EnemyHeadUpdater* _OwnerHeadUpdater; // 0x88
    chainsaw::EnemyBodyUpdater* _OwnerBodyUpdater; // 0x90
    via::GameObject* _OwnerGameObject; // 0x98
    chainsaw::HitController* _HitController; // 0xa0
    chainsaw::SequenceTrackUpdater* _TrackUpdater; // 0xa8
    via::motion::Motion* _Motion; // 0xb0
    via::motion::MotionFsm2* _MFSM; // 0xb8
    via::effect::script::ObjectEffectManager* _ObjectEffectManager; // 0xc0
    via::GameObject* _c01eCore; // 0xc8
    bool _DisableAttackFromParry; // 0xd0
    bool _AttackEnable; // 0xd1
    bool _FixPosture; // 0xd2
    bool _IsDeadAfter; // 0xd3
    bool _IsRepawnAppearance; // 0xd4
    char pad_d5[0x3];
    chainsaw::Ch1c0ContextCommon* _Ch1c0Context; // 0xd8
    chainsaw::Ch1c0BodyUpdaterCommon* _Ch1c0BodyUpdater; // 0xe0
}; // Size: 0xe8
#pragma pack(pop)
