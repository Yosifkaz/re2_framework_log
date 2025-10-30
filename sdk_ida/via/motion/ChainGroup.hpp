#pragma once
#include "..\clr\ManagedObject.hpp"
class via::motion::ChainGroup;
#pragma pack(push, 1)
class via::motion::ChainGroup : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_Tag : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::motion::ChainGroup::WrappedArrayContainer_Tag* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::motion::ChainGroup* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_HierarchyHash : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::motion::ChainGroup::WrappedArrayContainer_HierarchyHash* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::motion::ChainGroup* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x2d0];
}; // Size: 0x2e0
#pragma pack(pop)
