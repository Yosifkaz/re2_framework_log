#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\GmBase.hpp"
#include ".\GimmickContext.hpp"
class via::dynamics::RigidBodyMeshSet;
class chainsaw::FlagCondition;
class System::String;
class via::motion::MotionFsm2;
class via::physics::Colliders;
class via::render::Mesh;
class chainsaw::AIMapEffectorApplier;
class chainsaw::PortrayalSettings;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmBrokenGate : public chainsaw::GmBase {
public:
    class MyStaticData : public chainsaw::GimmickContext::StaticData {
    public:
        chainsaw::FlagCondition* DetectedFlag; // 0x10
    }; // Size: 0x18

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsNotOpen; // 0x80
    char pad_81[0x7];
    System::String* _MapName; // 0x88
    via::vec3 _MapPosition; // 0x90
    char pad_ac[0x4];
    via::physics::Colliders* _Cols; // 0xb0
    via::render::Mesh* _Mesh; // 0xb8
    via::dynamics::RigidBodyMeshSet* _RMesh; // 0xc0
    chainsaw::PortrayalSettings* _Portrayal; // 0xc8
    chainsaw::AIMapEffectorApplier* _EffApplier; // 0xd0
    via::GameObject* _After; // 0xd8
}; // Size: 0xe0
#pragma pack(pop)
