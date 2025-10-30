#pragma once
#include "..\System\Guid.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\ShootingGalleryControllerBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MessageSettings;
class via::GameObjectRef__;
class System::Collections::Generic::List_1_chainsaw::ShootingGallery2Animator_;
class chainsaw::PortrayalSettings;
class via::GameObject;
class System::Int32__;
class System::Collections::Generic::List_1_chainsaw::ShootingGallery2Medal_;
class chainsaw::ShootingGallery2Animator;
class via::Prefab;
class chainsaw::ShootingGallery2SpeechController;
class System::Object;
class chainsaw::ShootingGallery2Controller;
class System::Collections::Generic::List_1_chainsaw::ItemID_;
class chainsaw::InteractTrigger;
class via::physics::Collider;
class System::Predicate_1_chainsaw::gui::ShootingGalleryResultGuiBehavior::RewardInfo_;
class chainsaw::ShootingGallery2ScoreUserdata;
class via::Transform;
class Type__;
class via::Prefab__;
class share::PrefabController;
class chainsaw::ClapperboardSettings;
class chainsaw::ShootingGallery2Wall;
class chainsaw::ShootingGallery2StageUserdata;
class chainsaw::ContextID;
class share::PrefabController__;
class chainsaw::SoundContainerApp;
class via::Joint;
class UserUnit;
#pragma pack(push, 1)
class chainsaw::ShootingGallery2Controller : public chainsaw::ShootingGalleryControllerBase {
public:
    class WaveWork : public chainsaw::AppObjectBase {
    public:
        int32_t ShotCnt; // 0x10
        int32_t MissShotCnt; // 0x14
        float ClearTime; // 0x18
        int32_t TargetCnt; // 0x1c
        int32_t BrokenCnt; // 0x20
        int32_t FallenCnt; // 0x24
        int32_t TargetAllCnt; // 0x28
        int32_t Index; // 0x2c
    }; // Size: 0x30

    class WaveWork__ {
    }; // Size: 0x0

    class DefeatData : public via::clr::ManagedObject {
    public:
        via::GameObject* Shell; // 0x10
        System::Guid ShotgunID; // 0x18
    }; // Size: 0x38

    class MultiDefeatCheck2Data : public via::clr::ManagedObject {
    public:
        via::GameObject* Shell; // 0x10
        int32_t Cnt; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass140_0 {
    public:
        char pad_0[0x10];
        chainsaw::ShootingGallery2Animator* target; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass141_0 {
    public:
        char pad_0[0x10];
        chainsaw::ShootingGallery2Animator* target; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass150_0 {
    public:
        char pad_0[0x10];
        chainsaw::ShootingGallery2Controller* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass180_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::ItemID_* reachItems; // 0x10
        int32_t i; // 0x18
        char pad_1c[0x4];
        System::Predicate_1_chainsaw::gui::ShootingGalleryResultGuiBehavior::RewardInfo_* __9__0; // 0x20
    }; // Size: 0x28

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ShootingGallery2ScoreUserdata* UserdataScore; // 0x58
    chainsaw::CharacterTalkDefinition::Type__* CountDownSpeech; // 0x60
    via::Prefab__* Target; // 0x68
    via::Prefab* Medal; // 0x70
    via::GameObjectRef__* LightBombAnimator; // 0x78
    via::GameObjectRef__* LightNormal; // 0x80
    via::GameObjectRef__* LightBonus; // 0x88
    float _GateOpenSec; // 0x90
    float _GateOpenHeight; // 0x94
    float _RapidFireSeconds; // 0x98
    int32_t _RapidFireBreakage; // 0x9c
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa0
    System::Collections::Generic::List_1_chainsaw::ShootingGallery2Animator_* _TargetStock; // 0xa8
    System::Collections::Generic::List_1_chainsaw::ShootingGallery2Animator_* _TargetMove; // 0xb0
    System::Collections::Generic::List_1_chainsaw::ShootingGallery2Medal_* _MedalStock; // 0xb8
    System::Collections::Generic::List_1_chainsaw::ShootingGallery2Medal_* _MedalMove; // 0xc0
    chainsaw::ShootingGallery2Wall* _Wall; // 0xc8
    float _Timer; // 0xd0
    float _TimerBonusWave; // 0xd4
    int32_t _CntWave; // 0xd8
    int32_t _Score; // 0xdc
    chainsaw::ShootingGallery2StageUserdata* _Stage; // 0xe0
    chainsaw::ContextID* _User; // 0xe8
    int32_t _PfbTarget; // 0xf0
    int32_t _PfbCnt; // 0xf4
    share::PrefabController__* _PrefabCtrlTarget; // 0xf8
    share::PrefabController* _PrefabCtrlMedal; // 0x100
    System::Collections::Generic::List_1_chainsaw::ItemID_* _AddRewardItemList; // 0x108
    float _TimerAllDown; // 0x110
    bool _AppendEvent; // 0x114
    char pad_115[0x3];
    chainsaw::ShootingGallery2Controller::WaveWork__* _WaveWorks; // 0x118
    chainsaw::ShootingGallery2SpeechController* _SpeechController; // 0x120
    chainsaw::MessageSettings* _MessageSetting; // 0x128
    chainsaw::PortrayalSettings* _Portrayal; // 0x130
    chainsaw::SoundContainerApp* _Snd; // 0x138
    via::GameObject* _EvInOut; // 0x140
    int32_t _CountDownCnt; // 0x148
    bool _IsPlayed; // 0x14c
    char pad_14d[0x3];
    int32_t _PlayCount; // 0x150
    int32_t _MissCount; // 0x154
    bool _IsShotRescuerRequired; // 0x158
    char pad_159[0x3];
    int32_t _NoMissShotCount; // 0x15c
    int32_t _RapidFireCount; // 0x160
    float _RapidFireTimer; // 0x164
    int32_t _Rank; // 0x168
    bool _IsHighScore; // 0x16c
    char pad_16d[0x3];
    chainsaw::ShootingGallery2Controller::DefeatData* _MultiDefeatData; // 0x170
    int32_t _MultiDefeatCount; // 0x178
    char pad_17c[0x4];
    System::Collections::Generic::List_1_chainsaw::ShootingGallery2Animator_* _DynamiteHits; // 0x180
    chainsaw::ShootingGallery2Controller::MultiDefeatCheck2Data* _MultiDefeatCheck2; // 0x188
    float _SpeechTimeOutTimer; // 0x190
    bool _IsClosedStageSelectMenu; // 0x194
    bool _IsClosedResultMenu; // 0x195
    char pad_196[0x2];
    int32_t _StageSelectID; // 0x198
    float _DispTimer; // 0x19c
    float _GuiBonusTime; // 0x1a0
    float _TotalTime; // 0x1a4
    int32_t _DispUnit; // 0x1a8
    int32_t _DispUnitMax; // 0x1ac
    float _ForceOutFadeTime; // 0x1b0
    float _ForceInFadeTime; // 0x1b4
    via::GameObject* _GateObj; // 0x1b8
    via::Joint* _GateJoint; // 0x1c0
    via::physics::Collider* _GateCol; // 0x1c8
    float _GateOpenTimer; // 0x1d0
    bool _IsGateOpen; // 0x1d4
    bool _IsAddTime; // 0x1d5
    char pad_1d6[0x2];
    int32_t _DispMedalCount; // 0x1d8
    int32_t _DispMedalMax; // 0x1dc
    bool _IsBonusTime; // 0x1e0
    char pad_1e1[0x3];
    float _ResetDispScoreTimer; // 0x1e4
    System::Object* __BrokenTargetLockObj_k__BackingField; // 0x1e8
    int32_t _Routine; // 0x1f0
    int32_t _Rno0_k__BackingField; // 0x1f4
    chainsaw::ContextID* _ManagerID_k__BackingField; // 0x1f8
    chainsaw::OccupiedMediator::UserUnit* _OMUnit_k__BackingField; // 0x200
    via::Transform* _SpecialTargetPos_k__BackingField; // 0x208
}; // Size: 0x210
#pragma pack(pop)
