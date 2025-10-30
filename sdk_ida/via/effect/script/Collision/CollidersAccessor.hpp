#pragma once
#include "..\..\..\clr\ManagedObject.hpp"
class System::Boolean__;
class via::physics::Collider;
class via::physics::Colliders;
class System::Collections::Generic::List_1_via::effect::script::Collision::CollidersAccessor::ColliderStatus_;
#pragma pack(push, 1)
class via::effect::script::Collision::CollidersAccessor : public via::clr::ManagedObject {
public:
    class ColliderStatus : public via::clr::ManagedObject {
    public:
        bool Enable; // 0x10
        char pad_11[0x7];
        via::physics::Collider* Collider; // 0x18
    }; // Size: 0x20

    class ColliderStatus__ {
    }; // Size: 0x0

    class LayerStatus : public via::clr::ManagedObject {
    public:
        bool Enable; // 0x10
        char pad_11[0x7];
        System::Collections::Generic::List_1_via::effect::script::Collision::CollidersAccessor::ColliderStatus_* StatusList; // 0x18
    }; // Size: 0x20

    class LayerStatus__ {
    }; // Size: 0x0

    class TotalStatus : public via::clr::ManagedObject {
    public:
        bool Enable; // 0x10
        char pad_11[0x7];
        System::Boolean__* LayerEnable; // 0x18
    }; // Size: 0x20

    via::physics::Colliders* Colliders; // 0x10
    via::effect::script::Collision::CollidersAccessor::LayerStatus__* LayerList; // 0x18
    via::effect::script::Collision::CollidersAccessor::TotalStatus* _TotalStatus; // 0x20
}; // Size: 0x28
#pragma pack(pop)
