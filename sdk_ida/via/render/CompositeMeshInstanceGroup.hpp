#pragma once
#include "..\clr\ManagedObject.hpp"
class via::render::CompositeMeshInstanceGroup;
class via::render::CompositeMeshTransformController;
class System::String;
#pragma pack(push, 1)
class via::render::CompositeMeshInstanceGroup : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_Instance : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::CompositeMeshTransformController* __2__current; // 0x18
            via::render::CompositeMeshInstanceGroup::WrappedArrayContainer_Instance* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::CompositeMeshInstanceGroup* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_Transform : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::CompositeMeshTransformController* __2__current; // 0x18
            via::render::CompositeMeshInstanceGroup::WrappedArrayContainer_Transform* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::CompositeMeshInstanceGroup* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_MaterialNames : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::render::CompositeMeshInstanceGroup::WrappedArrayContainer_MaterialNames* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::CompositeMeshInstanceGroup* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0xa8];
}; // Size: 0xb8
#pragma pack(pop)
