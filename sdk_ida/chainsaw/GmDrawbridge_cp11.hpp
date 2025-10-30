#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmDrawbridgeButton;
class chainsaw::GmDrawbridge_cp11;
class chainsaw::ContextID;
class via::GameObject;
class via::physics::Colliders;
class chainsaw::SoundContainerApp;
class chainsaw::GmOptionSleep;
class chainsaw::MotionJackSupplier;
class chainsaw::PortrayalSettings;
class chainsaw::MaterialParamAnimatior;
class via::motion::MotionFsm2;
class chainsaw::ParamCurveAnimator;
#pragma pack(push, 1)
class chainsaw::GmDrawbridge_cp11 : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass64_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDrawbridge_cp11* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class JackType__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JackType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x90
    int32_t _Rno0_k__BackingField; // 0x94
    float _DownCntTime; // 0x98
    float SetLampTime; // 0x9c
    via::vec3 Rotation; // 0xa0
    char pad_bc[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xc0
    chainsaw::GmOptionSleep* _OptSleep; // 0xc8
    via::physics::Colliders* _Colliders; // 0xd0
    chainsaw::SoundContainerApp* _Snd; // 0xd8
    chainsaw::PortrayalSettings* _Port; // 0xe0
    bool _IsSensor; // 0xe8
    char pad_e9[0x7];
    via::physics::Colliders* __SensorColliders_k__BackingField; // 0xf0
    via::physics::Colliders* __TerrainColliders_k__BackingField; // 0xf8
    float _DieCnt; // 0x100
    bool _IsRequestedDie; // 0x104
    char pad_105[0x3];
    chainsaw::MaterialParamAnimatior* _MatAnim; // 0x108
    via::motion::MotionFsm2* _MotFsm; // 0x110
    via::GameObject* _LightParamCurve_01; // 0x118
    via::GameObject* _LightParamCurve_02; // 0x120
    chainsaw::ParamCurveAnimator* _ParamCurveAnimator; // 0x128
}; // Size: 0x130
#pragma pack(pop)
