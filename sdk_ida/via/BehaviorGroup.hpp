#pragma once
#include "clr\ManagedObject.hpp"
class via::BehaviorGroup;
#pragma pack(push, 1)
class via::BehaviorGroup : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_UpdateDependencyGroup : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            via::BehaviorGroup::WrappedArrayContainer_UpdateDependencyGroup* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::BehaviorGroup* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_LateUpdateDependencyGroup : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            via::BehaviorGroup::WrappedArrayContainer_LateUpdateDependencyGroup* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::BehaviorGroup* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x840];
}; // Size: 0x850
#pragma pack(pop)
