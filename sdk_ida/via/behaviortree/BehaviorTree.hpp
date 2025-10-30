#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
class via::userdata::UserVariablesHub;
#pragma pack(push, 1)
class via::behaviortree::BehaviorTree : public via::Component {
public:
    class CoreHandle : public via::clr::ManagedObject {
    public:
        class WrappedArrayContainer_UserVariablesHubList : public via::clr::ManagedObject {
        public:
            class _GetEnumerator_d13313635668407516963 {
            public:
                char pad_0[0x10];
                int32_t __1__state; // 0x10
                char pad_14[0x4];
                via::userdata::UserVariablesHub* __2__current; // 0x18
                via::behaviortree::BehaviorTree::CoreHandle::WrappedArrayContainer_UserVariablesHubList* __4__this; // 0x20
                int32_t _length_5__2; // 0x28
                int32_t _i_5__3; // 0x2c
            }; // Size: 0x30

            via::behaviortree::BehaviorTree::CoreHandle* _object; // 0x10
        }; // Size: 0x18

        char pad_10[0x238];
    }; // Size: 0x248

    char pad_30[0xa8];
}; // Size: 0xd8
#pragma pack(pop)
