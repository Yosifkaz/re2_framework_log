#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class System::String;
class via::geometry::GeometryBrush;
class via::geometry::Vertex;
class via::geometry::Face;
class via::physics::Collider;
class via::geometry::Edge;
#pragma pack(push, 1)
class via::geometry::GeometryBrush : public via::Component {
public:
    class WrappedArrayContainer_Vertex : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::geometry::Vertex* __2__current; // 0x18
            via::geometry::GeometryBrush::WrappedArrayContainer_Vertex* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::geometry::GeometryBrush* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_Face : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::geometry::Face* __2__current; // 0x18
            via::geometry::GeometryBrush::WrappedArrayContainer_Face* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::geometry::GeometryBrush* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_Edge : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::geometry::Edge* __2__current; // 0x18
            via::geometry::GeometryBrush::WrappedArrayContainer_Edge* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::geometry::GeometryBrush* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_Colliders : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::physics::Collider* __2__current; // 0x18
            via::geometry::GeometryBrush::WrappedArrayContainer_Colliders* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::geometry::GeometryBrush* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ColliderPreset : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::geometry::GeometryBrush::WrappedArrayContainer_ColliderPreset* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::geometry::GeometryBrush* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_PresetDefinition : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::geometry::GeometryBrush::WrappedArrayContainer_PresetDefinition* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::geometry::GeometryBrush* _object; // 0x10
    }; // Size: 0x18

    class BooleanState__ {
    }; // Size: 0x0

    class BooleanState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x350];
}; // Size: 0x380
#pragma pack(pop)
