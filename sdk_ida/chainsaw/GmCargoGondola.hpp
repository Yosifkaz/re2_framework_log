#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\OBB.hpp"
#include ".\GmOMUnitBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_via::vec3_;
class chainsaw::BezierLine;
class chainsaw::ContextID;
class chainsaw::GmCargoGondola;
class chainsaw::DampingVec3;
class via::GameObject;
class via::render::Mesh;
class chainsaw::Timer;
class via::render::Mesh__;
class via::Joint__;
class chainsaw::GmCargoGondola__;
class chainsaw::GmOptionCargoGondola;
class chainsaw::MotionJackSupplier;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmCargoGondola : public chainsaw::GmOMUnitBase {
public:
    class RouteData : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_via::vec3_* _PointList; // 0x10
        chainsaw::BezierLine* _BezierLine; // 0x18
        via::vec3 _OldPos; // 0x20
        char pad_3c[0x4];
        int32_t _CurrentPoint; // 0x40
        int32_t _EndPoint; // 0x44
        int32_t _Rno0; // 0x48
        char pad_4c[0x4];
    }; // Size: 0x50

    class GondolaMoveParam : public via::clr::ManagedObject {
    public:
        bool _bUseOwnerParam; // 0x10
        char pad_11[0x3];
        float _RotSpeed; // 0x14
        float _MinMoveSpeed; // 0x18
        float _SpeedRate; // 0x1c
    }; // Size: 0x20

    class GondolaDoorParam : public via::clr::ManagedObject {
    public:
        via::vec3 _OutsideOpenPos_k__BackingField; // 0x10
        char pad_2c[0x4];
        via::vec3 _InsideOpenPos_k__BackingField; // 0x30
        char pad_4c[0x4];
        int32_t _EaseType; // 0x50
        float _MoveTime; // 0x54
        char pad_58[0x8];
    }; // Size: 0x60

    class __c__DisplayClass67_0 {
    public:
        char pad_0[0x10];
        via::OBB inside; // 0x10
    }; // Size: 0x7c

    class JumpEnemyMotJack : public via::clr::ManagedObject {
    public:
        chainsaw::ContextID* targetID; // 0x10
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass77_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCargoGondola* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineEmJackType__ {
    }; // Size: 0x0

    class GondolaDamageType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineEmJackType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GondolaDamageType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsNeedPlParentCheck_k__BackingField; // 0x90
    char pad_91[0x7];
    via::render::Mesh* _CurrentGondolaMesh_k__BackingField; // 0x98
    chainsaw::GmCargoGondola::RouteData* _Route; // 0xa0
    chainsaw::GmCargoGondola::GondolaMoveParam* _MoveParam; // 0xa8
    chainsaw::GmCargoGondola::GondolaDoorParam* _DoorParam; // 0xb0
    int32_t _Routine; // 0xb8
    int32_t _Rno; // 0xbc
    int32_t _RnoEmJack; // 0xc0
    char pad_c4[0x4];
    via::render::Mesh__* _GondolaMeshArray; // 0xc8
    via::Joint__* _DoorOutsideJointArray; // 0xd0
    via::Joint__* _DoorInsideJointArray; // 0xd8
    via::vec3 _InteractPlay; // 0xe0
    char pad_fc[0x4];
    via::GameObject* _Gondola; // 0x100
    via::GameObject* _Parent; // 0x108
    via::GameObject* _InterpPos; // 0x110
    chainsaw::GmCargoGondola* _Owner; // 0x118
    chainsaw::GmCargoGondola__* _Children; // 0x120
    chainsaw::GmOptionCargoGondola* _Option; // 0x128
    chainsaw::MotionJackSupplier* _MotionJack; // 0x130
    chainsaw::PortrayalSettings* _Portrayal; // 0x138
    bool _bCheckReleaseDelegate; // 0x140
    char pad_141[0x7];
    chainsaw::Timer* _DoorTimer; // 0x148
    float _MotCnt; // 0x150
    char pad_154[0xc];
}; // Size: 0x160
#pragma pack(pop)
