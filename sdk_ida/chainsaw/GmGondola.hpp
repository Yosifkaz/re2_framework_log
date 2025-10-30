#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\mat4.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PlayerBaseContext;
class chainsaw::ContextID;
class chainsaw::GmGondola;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::SequenceTrackUpdater;
class chainsaw::MotionJackSupplier;
class chainsaw::CommonCurve;
class via::physics::Colliders;
class chainsaw::SoundContainerApp;
class chainsaw::SetFlagSettings;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::EffectsPlaySettings;
#pragma pack(push, 1)
class chainsaw::GmGondola : public chainsaw::GmOMUnitBase {
public:
    class GondolaData : public chainsaw::AppObjectBase {
    public:
        via::vec3 _PositionOffset; // 0x10
    }; // Size: 0x2c

    class GondolaData__ {
    }; // Size: 0x0

    class __c__DisplayClass62_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmGondola* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::PlayerBaseContext* plcontext; // 0x30
        int32_t jack; // 0x38
        char pad_3c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x40
        System::Guid seq_handle; // 0x48
    }; // Size: 0x68

    class Step__ {
    }; // Size: 0x0

    class JackType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JackType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    int32_t _CurrentStep; // 0xa0
    int32_t _CurrentFloor; // 0xa4
    int32_t _NextFloor; // 0xa8
    char pad_ac[0x4];
    chainsaw::ContextID* _User; // 0xb0
    int32_t Rno0; // 0xb8
    float _MaxTime; // 0xbc
    float _Timer; // 0xc0
    float _WaitTimer; // 0xc4
    char pad_c8[0x8];
    via::vec3 _CurrentPos; // 0xd0
    char pad_ec[0x4];
    float _MoveSpeed; // 0xf0
    char pad_f4[0x4];
    chainsaw::CommonCurve* _Curve; // 0xf8
    float _BrakeTime; // 0x100
    char pad_104[0x4];
    chainsaw::GmGondola::GondolaData__* _Floors; // 0x108
    float _Yaw; // 0x110
    float _Range; // 0x114
    float _VibStartTime; // 0x118
    float _VibEndTime; // 0x11c
    via::vec3 Pos; // 0x120
    char pad_13c[0x4];
    via::mat4 _InitMat; // 0x140
    via::GameObject* _IconPos_Off; // 0x190
    via::physics::Colliders* __Colliders_k__BackingField; // 0x198
    chainsaw::SoundContainerApp* _Snd; // 0x1a0
    chainsaw::SetFlagSettings* _SetFlagSettings; // 0x1a8
    bool _MoveStart; // 0x1b0
    char pad_1b1[0x7];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x1b8
    chainsaw::EffectsPlaySettings* _Effects; // 0x1c0
    int32_t _RnoVib; // 0x1c8
    float _TimerVib; // 0x1cc
}; // Size: 0x1d0
#pragma pack(pop)
