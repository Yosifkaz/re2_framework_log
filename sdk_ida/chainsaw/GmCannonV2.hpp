#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class via::Joint;
class via::GameObject;
class chainsaw::GmCannonV2;
class System::Action;
class Param;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
class chainsaw::SoundContainerApp;
class chainsaw::GimmickSubCannonBallV2;
class chainsaw::ClapperboardSettings;
class chainsaw::GimmickSubCannonAIMapEff;
class chainsaw::GmOptionSleep;
class chainsaw::PortrayalSettings;
class OptionParam__;
class OptionParam;
class chainsaw::CharacterContext;
class chainsaw::CannonHudGuiBehavior;
class chainsaw::GimmickAdaptiveFeedBackSetting;
#pragma pack(push, 1)
class chainsaw::GmCannonV2 : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass107_0 {
    public:
        char pad_0[0x10];
        via::GameObject* body; // 0x10
        via::GameObject* parent; // 0x18
        chainsaw::GmCannonV2* __4__this; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass112_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCannonV2* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        System::Action* __9__2; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass114_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCannonV2* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class AdditionalCallbackIndex__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AdditionalCallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _HitEffectThreshold; // 0x90
    int32_t _Routine; // 0x94
    int32_t _Rno; // 0x98
    char pad_9c[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa8
    chainsaw::GimmickSubCannonBallV2* _CannonBall; // 0xb0
    chainsaw::GimmickSubCannonAIMapEff* _CannonAIMapEff; // 0xb8
    chainsaw::GmOptionSleep* _Sleep; // 0xc0
    chainsaw::PortrayalSettings* _Portrayal; // 0xc8
    chainsaw::SoundContainerApp* _SndContainer; // 0xd0
    float _ReloadSec; // 0xd8
    float _RotateSpeed; // 0xdc
    via::Range _YawRotateRangeRad; // 0xe0
    chainsaw::GmOptionCannonV2::OptionParam* _CurrentTargetParam; // 0xf8
    via::Joint* _PitchJoint; // 0x100
    float _CooltimeTimer; // 0x108
    float _ReloadTimer; // 0x10c
    float _YawMovement; // 0x110
    float _PitchMovement; // 0x114
    bool _IsYawMoving; // 0x118
    bool _IsPitchMoving; // 0x119
    bool _IsYawMovingLast; // 0x11a
    bool _IsPitchMovingLast; // 0x11b
    float _MoveTimer; // 0x11c
    bool _IsMoveSoundPlaying; // 0x120
    char pad_121[0x7];
    chainsaw::ContextID* _User; // 0x128
    chainsaw::CharacterContext* _UserContext; // 0x130
    via::GameObject* _UserBody; // 0x138
    chainsaw::EffectsPlaySettings::Param* _HitEffParam_Near; // 0x140
    chainsaw::EffectsPlaySettings::Param* _HitEffParam_Far; // 0x148
    bool _IsPlayingCameraCut; // 0x150
    char pad_151[0x3];
    uint32_t _CameraPlayID; // 0x154
    bool _IsRestrictionCancel; // 0x158
    bool _IsRestrictionGuideOpen; // 0x159
    char pad_15a[0x6];
    via::vec3 _Position; // 0x160
    char pad_17c[0x4];
    via::vec3 _Direction; // 0x180
    char pad_19c[0x4];
    chainsaw::GimmickAdaptiveFeedBackSetting* _AdaptiveFBSetting; // 0x1a0
    char pad_1a8[0x8];
}; // Size: 0x1b0
#pragma pack(pop)
