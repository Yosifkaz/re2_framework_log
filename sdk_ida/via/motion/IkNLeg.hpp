#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\clr\ManagedObject.hpp"
class via::motion::IkNLeg;
class via::motion::IkNLegContainer;
#pragma pack(push, 1)
class via::motion::IkNLeg : public via::motion::SecondaryAnimation {
public:
    class WrappedArrayContainer_SampleLeg : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::IkNLegContainer* __2__current; // 0x18
            via::motion::IkNLeg::WrappedArrayContainer_SampleLeg* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::IkNLeg* _object; // 0x10
    }; // Size: 0x18

    char pad_50[0x590];
}; // Size: 0x5e0
#pragma pack(pop)
