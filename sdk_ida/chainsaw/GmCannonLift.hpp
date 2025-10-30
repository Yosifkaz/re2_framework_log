#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::dynamics::RigidBodyMeshSet;
class chainsaw::CommonCurve;
class via::GameObjectRef__;
class chainsaw::GmOptionCannonLift;
class chainsaw::AIMapEffectorApplier;
class chainsaw::PortrayalSettings;
class via::Joint;
class chainsaw::FloatAnimationCounter;
#pragma pack(push, 1)
class chainsaw::GmCannonLift : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Acceleration; // 0x80
    float _MaxSpeed; // 0x84
    chainsaw::CommonCurve* _BounceCurve; // 0x88
    float _BounceRange; // 0x90
    float _BounceSec; // 0x94
    via::GameObjectRef__* _NavCutObjs; // 0x98
    int32_t _Routine; // 0xa0
    int32_t _Rno; // 0xa4
    chainsaw::GmOptionCannonLift* _OpLift; // 0xa8
    via::Joint* _MoveJnt; // 0xb0
    chainsaw::PortrayalSettings* _Portrayal; // 0xb8
    via::dynamics::RigidBodyMeshSet* _RMesh; // 0xc0
    chainsaw::AIMapEffectorApplier* _EffApplier; // 0xc8
    float _Speed; // 0xd0
    float _TargetHeight; // 0xd4
    chainsaw::FloatAnimationCounter* _BounceAnim; // 0xd8
}; // Size: 0xe0
#pragma pack(pop)
