#pragma once
#include "..\clr\ManagedObject.hpp"
class via::motion::TreeLayer;
class via::motion::MotionNodeCtrl;
#pragma pack(push, 1)
class via::motion::TreeLayer : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_MotionNode : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::MotionNodeCtrl* __2__current; // 0x18
            via::motion::TreeLayer::WrappedArrayContainer_MotionNode* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::TreeLayer* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_RawMotionNode : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::MotionNodeCtrl* __2__current; // 0x18
            via::motion::TreeLayer::WrappedArrayContainer_RawMotionNode* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::TreeLayer* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ReferenceJointGroupMap : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint8_t __2__current; // 0x14
            char pad_15[0x3];
            via::motion::TreeLayer::WrappedArrayContainer_ReferenceJointGroupMap* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::motion::TreeLayer* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x380];
}; // Size: 0x390
#pragma pack(pop)
