#pragma once
#include "..\clr\ManagedObject.hpp"
#include ".\ComponentBase.hpp"
#include "..\..\System\Enum.hpp"
class via::dynamics::RigidBodySet;
#pragma pack(push, 1)
class via::dynamics::RigidBodySet : public via::dynamics::ComponentBase {
public:
    class WrappedArrayContainer_States : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            via::dynamics::RigidBodySet::WrappedArrayContainer_States* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::dynamics::RigidBodySet* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_LockStates : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            via::dynamics::RigidBodySet::WrappedArrayContainer_LockStates* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::dynamics::RigidBodySet* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_BlendWeights : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            float __2__current; // 0x14
            via::dynamics::RigidBodySet::WrappedArrayContainer_BlendWeights* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::dynamics::RigidBodySet* _object; // 0x10
    }; // Size: 0x18

    class CalculateType__ {
    }; // Size: 0x0

    class CalculateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0xd8];
}; // Size: 0x128
#pragma pack(pop)
