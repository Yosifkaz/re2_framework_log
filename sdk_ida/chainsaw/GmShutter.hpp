#pragma once
#include "..\System\Enum.hpp"
#include ".\GmBase.hpp"
class via::motion::MotionFsm2;
class System::String;
class chainsaw::ChangeMapSpaceInfo;
class chainsaw::GmOptionDoorLock;
class via::Joint;
class chainsaw::PortrayalSettings;
class via::physics::Collider;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::GmShutter : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class SubRoutineType__ {
    }; // Size: 0x0

    class DeadBodyType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SubRoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DeadBodyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _SubRoutine; // 0x84
    System::String* _BottomJointName; // 0x88
    float _TerrainOffHeight; // 0x90
    char pad_94[0x4];
    System::String* _ShapeName; // 0x98
    chainsaw::GmOptionDoorLock* _LockOption; // 0xa0
    via::motion::MotionFsm2* _MotFsm; // 0xa8
    chainsaw::PortrayalSettings* _Port; // 0xb0
    chainsaw::ChangeMapSpaceInfo* _ChangeMapSpaceInfo; // 0xb8
    via::Joint* _BottomJoint; // 0xc0
    via::physics::Collider* _ColTerrain; // 0xc8
    via::physics::Collider* _ColEffect; // 0xd0
    via::physics::Collider* _ColCantClose; // 0xd8
    chainsaw::HitController* _HitCtrl; // 0xe0
    float _WaitClose; // 0xe8
    bool _RemoveECol; // 0xec
    bool _OperateRMeshEnable; // 0xed
    char pad_ee[0x2];
    int32_t _DBodyType; // 0xf0
    int32_t _Rno; // 0xf4
}; // Size: 0xf8
#pragma pack(pop)
