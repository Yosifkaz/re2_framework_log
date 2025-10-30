#pragma once
#include ".\Structure.hpp"
#include "..\clr\ManagedObject.hpp"
class via::motion::JointOffsetData;
class via::motion::CustomSkeleton;
#pragma pack(push, 1)
class via::motion::CustomSkeleton : public via::motion::Structure {
public:
    class WrappedArrayContainer_OffsetData : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::JointOffsetData* __2__current; // 0x18
            via::motion::CustomSkeleton::WrappedArrayContainer_OffsetData* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::CustomSkeleton* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x48];
}; // Size: 0x78
#pragma pack(pop)
