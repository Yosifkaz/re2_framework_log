#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmWeighingWeight;
class chainsaw::HitController;
class chainsaw::ContextID;
class chainsaw::SequenceTrackUpdater;
class chainsaw::PortrayalSettings;
class via::OBB__;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::MotionJackSupplier;
class via::render::Mesh;
class via::physics::Colliders;
class via::GameObject;
class via::dynamics::RigidBodySet;
class chainsaw::SimplePendulum;
#pragma pack(push, 1)
class chainsaw::GmWeighingWeight : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmWeighingWeight* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::SequenceTrackUpdater* seq; // 0x20
        System::Guid seq_handle; // 0x28
    }; // Size: 0x48

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _OffsetDistBareHand; // 0x90
    float _OffsetDistOneHand; // 0x94
    float _OffsetDistTwoHand; // 0x98
    float _InteractAngle; // 0x9c
    bool _TerrainCkInExplosion; // 0xa0
    bool _OccludeBoxCkInExplosion; // 0xa1
    char pad_a2[0x6];
    via::OBB__* _OccludeBox; // 0xa8
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xb0
    chainsaw::HitController* _HitCtrl; // 0xb8
    chainsaw::PortrayalSettings* _Portrayal; // 0xc0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xc8
    via::render::Mesh* _Mesh; // 0xd0
    via::physics::Colliders* _Colliders; // 0xd8
    via::GameObject* _ObjChain; // 0xe0
    via::GameObject* _ObjWeight; // 0xe8
    via::dynamics::RigidBodySet* _RigidWeight; // 0xf0
    chainsaw::SimplePendulum* _Pendulum; // 0xf8
    via::GameObject* _ObjRayCheckPos; // 0x100
    int32_t _Routine; // 0x108
    int32_t _Rno0_k__BackingField; // 0x10c
}; // Size: 0x110
#pragma pack(pop)
