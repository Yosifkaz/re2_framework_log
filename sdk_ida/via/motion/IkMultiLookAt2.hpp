#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\clr\ManagedObject.hpp"
class via::motion::IkMultiLookAt2;
#pragma pack(push, 1)
class via::motion::IkMultiLookAt2 : public via::motion::SecondaryAnimation {
public:
    class LookAtLayer : public via::clr::ManagedObject {
        char pad_10[0x360];
    }; // Size: 0x370

    class LookAtLayer__ {
    }; // Size: 0x0

    class WrappedArrayContainer_Layer : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::IkMultiLookAt2::LookAtLayer* __2__current; // 0x18
            via::motion::IkMultiLookAt2::WrappedArrayContainer_Layer* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::IkMultiLookAt2* _object; // 0x10
    }; // Size: 0x18

    char pad_50[0x60];
}; // Size: 0xb0
#pragma pack(pop)
