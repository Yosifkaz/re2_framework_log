#pragma once
#include ".\SecondaryRetarget.hpp"
#include "..\clr\ManagedObject.hpp"
class via::motion::RetargetBodySizeItem;
class via::motion::RetargetBodySize;
#pragma pack(push, 1)
class via::motion::RetargetBodySize : public via::motion::SecondaryRetarget {
public:
    class WrappedArrayContainer_Item : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::RetargetBodySizeItem* __2__current; // 0x18
            via::motion::RetargetBodySize::WrappedArrayContainer_Item* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::RetargetBodySize* _object; // 0x10
    }; // Size: 0x18

    char pad_b0[0xb8];
}; // Size: 0x168
#pragma pack(pop)
