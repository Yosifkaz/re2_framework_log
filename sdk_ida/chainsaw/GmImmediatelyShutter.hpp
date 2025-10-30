#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class via::dynamics::RigidBodyMeshSet;
class chainsaw::CommonCurve;
class chainsaw::GmOptionDoorLock;
class via::Joint;
class chainsaw::PortrayalSettings;
class chainsaw::FloatAnimationCounter;
#pragma pack(push, 1)
class chainsaw::GmImmediatelyShutter : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class MoveAxisType__ {
    }; // Size: 0x0

    class MoveAxisType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _ShapeName; // 0x80
    System::String* _MoveJointName; // 0x88
    float _OpenSec; // 0x90
    float _CloseSec; // 0x94
    int32_t _MoveAxis; // 0x98
    float _OpenPos; // 0x9c
    chainsaw::CommonCurve* _Curve; // 0xa0
    int32_t _Routine; // 0xa8
    int32_t _Rno; // 0xac
    chainsaw::GmOptionDoorLock* _OpLock; // 0xb0
    chainsaw::PortrayalSettings* _Portrayal; // 0xb8
    via::dynamics::RigidBodyMeshSet* _RMesh; // 0xc0
    via::Joint* _MoveJoint; // 0xc8
    chainsaw::FloatAnimationCounter* _MoveAnimCnt; // 0xd0
    float _ClosePos; // 0xd8
    char pad_dc[0x4];
}; // Size: 0xe0
#pragma pack(pop)
