#pragma once
#include "..\clr\ManagedObject.hpp"
class via::render::MeshInstanceParts;
#pragma pack(push, 1)
class via::render::MeshInstanceParts : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_Parts : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            bool __2__current; // 0x14
            char pad_15[0x3];
            via::render::MeshInstanceParts::WrappedArrayContainer_Parts* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::MeshInstanceParts* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x28];
}; // Size: 0x38
#pragma pack(pop)
