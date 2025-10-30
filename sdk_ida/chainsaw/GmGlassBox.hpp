#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::GmGlassBox;
class via::physics::Colliders;
class chainsaw::SequenceTrackUpdater;
class System::Collections::Generic::List_1_chainsaw::DropItem_;
class chainsaw::ContextID;
class System::String;
class chainsaw::MotionJackSupplier;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmOptionHide;
class via::Joint;
class via::dynamics::RigidBodySet;
#pragma pack(push, 1)
class chainsaw::GmGlassBox : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass45_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmGlassBox* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::SequenceTrackUpdater* seq; // 0x20
        System::Guid seq_handle; // 0x28
    }; // Size: 0x48

    class RoutineType__ {
    }; // Size: 0x0

    class ItemPopType__ {
    }; // Size: 0x0

    class PositionOffsetType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ItemPopType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PositionOffsetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x90
    int32_t _Rno_k__BackingField; // 0x94
    bool _DropItemFalldown_k__BackingField; // 0x98
    char pad_99[0x3];
    int32_t ItemPop; // 0x9c
    System::String* DrawerJointName; // 0xa0
    bool Hittable; // 0xa8
    char pad_a9[0x7];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xb0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb8
    chainsaw::PortrayalSettings* _Port; // 0xc0
    via::physics::Colliders* _Cols; // 0xc8
    via::GameObject* _Before; // 0xd0
    chainsaw::GmOptionHide* _OptionHide; // 0xd8
    System::Collections::Generic::List_1_chainsaw::DropItem_* _DropItems; // 0xe0
    via::Joint* _ItemJoint; // 0xe8
    uint32_t _DrawerJointHash; // 0xf0
    char pad_f4[0x4];
    via::dynamics::RigidBodySet* _Rigid; // 0xf8
    via::vec3 _DamageDir; // 0x100
    char pad_11c[0x4];
    float _AddRate; // 0x120
    char pad_124[0xc];
}; // Size: 0x130
#pragma pack(pop)
