#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppBehaviorBase.hpp"
class soundlib::SoundBakeTriggerTracks;
class chainsaw::SoundMotionJackSenderTracks;
class via::motion::TreeLayer;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class chainsaw::SoundHitTriggerTracks;
class chainsaw::SoundContainerApp;
class via::motion::MotionNodeCtrl;
class chainsaw::SoundUpdateTimer;
class via::motion::Motion;
class chainsaw::SoundAccessoryTriggerTracks;
class chainsaw::SoundBreathControlTracks;
class soundlib::SoundLoopTriggerTracks;
class via::GameObject;
class chainsaw::CharacterWeatherInfoHolder;
class soundlib::SoundTriggerTracks;
class chainsaw::SoundJointContactTriggerTracks;
class via::physics::CastRayResult;
class chainsaw::SoundGimmickTriggerTracks;
class chainsaw::SoundParasiteTriggerTracks;
class chainsaw::SoundPortalControlTracks;
class chainsaw::SoundReserveTriggerTracks;
class chainsaw::SoundWeaponTriggerTracks;
class via::physics::CastRayQuery;
#pragma pack(push, 1)
class chainsaw::SoundMotionSequenceApp : public chainsaw::AppBehaviorBase {
public:
    class FilteringParam : public via::clr::ManagedObject {
    public:
        uint32_t _Value_k__BackingField; // 0x10
    }; // Size: 0x14

    class LoopTrigger : public via::clr::ManagedObject {
    public:
        uint32_t Trigger; // 0x10
        uint32_t PlayingFrame; // 0x14
        uint32_t FadeDuration; // 0x18
    }; // Size: 0x1c

    class LoopTrigger__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass101_0 {
    public:
        char pad_0[0x10];
        uint32_t triggerId; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass101_1 {
    public:
        char pad_0[0x10];
        int32_t attackType; // 0x10
        int32_t damageParts; // 0x14
        uint32_t enchant; // 0x18
        int32_t kill; // 0x1c
        int32_t armored; // 0x20
        int32_t player; // 0x24
        float damage; // 0x28
    }; // Size: 0x2c

    bool _IsOutOfActiveRange_k__BackingField; // 0x50
    char pad_51[0x7];
    System::Collections::Generic::HashSet_1_System::UInt32_* _PlayingBakeCategorySet_k__BackingField; // 0x58
    bool _Enabled; // 0x60
    char pad_61[0x7];
    chainsaw::SoundUpdateTimer* _DistanceUpdater; // 0x68
    via::vec3 _ListenerPosition; // 0x70
    bool _UpdateInvisible; // 0x8c
    bool _PlayingJackSequence; // 0x8d
    bool _StoppingBreathLoop; // 0x8e
    char pad_8f[0x1];
    chainsaw::SoundMotionSequenceApp::FilteringParam* _FilteringParam0; // 0x90
    chainsaw::SoundMotionSequenceApp::FilteringParam* _FilteringParam1; // 0x98
    chainsaw::SoundMotionSequenceApp::FilteringParam* _FilteringParam2; // 0xa0
    via::GameObject* _SrcGameObj; // 0xa8
    via::motion::Motion* _Mot; // 0xb0
    chainsaw::SoundContainerApp* _Container; // 0xb8
    chainsaw::CharacterWeatherInfoHolder* _WeatherInfoHolder; // 0xc0
    via::motion::TreeLayer* _Layer; // 0xc8
    int32_t _LayerIdx; // 0xd0
    uint32_t _LayerCnt; // 0xd4
    via::motion::MotionNodeCtrl* _Node; // 0xd8
    uint32_t _TrackIdx; // 0xe0
    uint32_t _TracksCnt; // 0xe4
    soundlib::SoundTriggerTracks* _TriggerTracks; // 0xe8
    soundlib::SoundBakeTriggerTracks* _BakeTriggerTracks; // 0xf0
    soundlib::SoundLoopTriggerTracks* _LoopTriggerTracks; // 0xf8
    chainsaw::SoundJointContactTriggerTracks* _JointContactTriggerTracks; // 0x100
    chainsaw::SoundAccessoryTriggerTracks* _AccessoryTriggerTracks; // 0x108
    chainsaw::SoundBreathControlTracks* _BreathControlTracks; // 0x110
    chainsaw::SoundGimmickTriggerTracks* _GimmickTriggerTracks; // 0x118
    chainsaw::SoundHitTriggerTracks* _HitTriggerTracks; // 0x120
    chainsaw::SoundMotionJackSenderTracks* _MotionJackSenderTracks; // 0x128
    chainsaw::SoundParasiteTriggerTracks* _ParasiteTriggerTracks; // 0x130
    chainsaw::SoundPortalControlTracks* _PortalControlTracks; // 0x138
    chainsaw::SoundReserveTriggerTracks* _ReserveTriggerTracks; // 0x140
    chainsaw::SoundWeaponTriggerTracks* _WeaponTriggerTracks; // 0x148
    chainsaw::SoundMotionSequenceApp::LoopTrigger__* _LoopTriggerList; // 0x150
    int32_t _LoopTriggerCnt; // 0x158
    uint32_t _FrameCnt; // 0x15c
    via::physics::CastRayQuery* _RayQuery; // 0x160
    via::physics::CastRayResult* _RayResult; // 0x168
    bool _IsCurrentPlayer; // 0x170
    bool _IsPlayer; // 0x171
    char pad_172[0xe];
}; // Size: 0x180
#pragma pack(pop)
