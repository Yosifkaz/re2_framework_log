#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::MaterialParamAnimatior;
class chainsaw::AIMapEffectorApplier;
class chainsaw::PortrayalSettings;
class chainsaw::CheckFlagSettings;
class chainsaw::GmOptionSleep;
class via::physics::Colliders;
class via::motion::MotionFsm2;
class via::navigation::AIMapEffector;
class chainsaw::ParamCurveAnimator;
#pragma pack(push, 1)
class chainsaw::GmDrawBridge_MC : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno0_k__BackingField; // 0x84
    float _ClosedCntTime; // 0x88
    char pad_8c[0x4];
    chainsaw::GmOptionSleep* _OptSleep; // 0x90
    chainsaw::CheckFlagSettings* _CheckFlagSettings; // 0x98
    via::physics::Colliders* _Colliders; // 0xa0
    chainsaw::PortrayalSettings* _Port; // 0xa8
    via::physics::Colliders* __TerrainColliders_k__BackingField; // 0xb0
    via::physics::Colliders* __QuaranteeColliders_k__BackingField; // 0xb8
    via::motion::MotionFsm2* _MotFsm; // 0xc0
    chainsaw::AIMapEffectorApplier* _AIMapEffectorApplier; // 0xc8
    via::navigation::AIMapEffector* _NaviCut; // 0xd0
    via::GameObject* _LightParamCurve_01; // 0xd8
    via::GameObject* _LightParamCurve_02; // 0xe0
    chainsaw::MaterialParamAnimatior* _MatAnim; // 0xe8
    chainsaw::ParamCurveAnimator* _ParamCurveAnimator; // 0xf0
    float _ClosedTimer; // 0xf8
    char pad_fc[0x4];
}; // Size: 0x100
#pragma pack(pop)
