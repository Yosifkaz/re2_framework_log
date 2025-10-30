#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\behaviortree\BehaviorTree.hpp"
class via::timeline::TimelineFsm2;
class via::timeline::TimelineFsm2Layer;
#pragma pack(push, 1)
class via::timeline::TimelineFsm2 : public via::behaviortree::BehaviorTree {
public:
    class WrappedArrayContainer_Layer : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::timeline::TimelineFsm2Layer* __2__current; // 0x18
            via::timeline::TimelineFsm2::WrappedArrayContainer_Layer* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::timeline::TimelineFsm2* _object; // 0x10
    }; // Size: 0x18

    char pad_d8[0x328];
}; // Size: 0x400
#pragma pack(pop)
