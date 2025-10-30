#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::motion::IkHandDataContainer;
class via::motion::IkHand;
#pragma pack(push, 1)
class via::motion::IkHand : public via::motion::SecondaryAnimation {
public:
    class WrappedArrayContainer_Hand : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::IkHandDataContainer* __2__current; // 0x18
            via::motion::IkHand::WrappedArrayContainer_Hand* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::IkHand* _object; // 0x10
    }; // Size: 0x18

    class CalculationType__ {
    }; // Size: 0x0

    class CalculationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x120];
}; // Size: 0x170
#pragma pack(pop)
