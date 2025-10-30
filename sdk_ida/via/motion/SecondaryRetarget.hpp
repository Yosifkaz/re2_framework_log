#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::motion::SecondaryRetarget;
class System::String;
#pragma pack(push, 1)
class via::motion::SecondaryRetarget : public via::motion::SecondaryAnimation {
public:
    class WrappedArrayContainer_TransAnimJointName : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::motion::SecondaryRetarget::WrappedArrayContainer_TransAnimJointName* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::SecondaryRetarget* _object; // 0x10
    }; // Size: 0x18

    class TransStretchMode__ {
    }; // Size: 0x0

    class IkCalcType__ {
    }; // Size: 0x0

    class ApplyExtraJointMode__ {
    }; // Size: 0x0

    class ApplyExtraJointMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TransStretchMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IkCalcType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x60];
}; // Size: 0xb0
#pragma pack(pop)
