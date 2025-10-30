#pragma once
#include "..\clr\ManagedObject.hpp"
class via::geometry::Face;
class via::physics::CollisionMaterialResourceHolder;
class System::String;
#pragma pack(push, 1)
class via::geometry::Face : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_Index : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::geometry::Face::WrappedArrayContainer_Index* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::geometry::Face* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_CollisionMaterialResource : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::physics::CollisionMaterialResourceHolder* __2__current; // 0x18
            via::geometry::Face::WrappedArrayContainer_CollisionMaterialResource* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::geometry::Face* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ColliderPreset : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::geometry::Face::WrappedArrayContainer_ColliderPreset* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::geometry::Face* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_PresetDefinition : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::geometry::Face::WrappedArrayContainer_PresetDefinition* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::geometry::Face* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x80];
}; // Size: 0x90
#pragma pack(pop)
