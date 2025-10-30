#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::dynamics::RigidBodySet;
class System::String;
class System::Action;
class via::render::Mesh;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::RigidBodyInsideRigidBody : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* InsideObjName; // 0x50
    via::dynamics::RigidBodySet* _RigidSelf; // 0x58
    via::render::Mesh* _MeshSelf; // 0x60
    via::GameObject* _ObjInside; // 0x68
    via::dynamics::RigidBodySet* _RigidInside; // 0x70
    via::render::Mesh* _MeshInside; // 0x78
    System::Action* OnChangeInside; // 0x80
    int32_t _Routine; // 0x88
    int32_t _Rno0_k__BackingField; // 0x8c
}; // Size: 0x90
#pragma pack(pop)
