#pragma once
#include ".\SecondaryRetarget.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::motion::RetargetFourLegRig;
#pragma pack(push, 1)
class via::motion::RetargetFourLegRig : public via::motion::SecondaryRetarget {
public:
    class WrappedArrayContainer_SpineHash : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::motion::RetargetFourLegRig::WrappedArrayContainer_SpineHash* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::motion::RetargetFourLegRig* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_NeckHash : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::motion::RetargetFourLegRig::WrappedArrayContainer_NeckHash* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::motion::RetargetFourLegRig* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_TailHash : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::motion::RetargetFourLegRig::WrappedArrayContainer_TailHash* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::motion::RetargetFourLegRig* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_LeftForeHash : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::motion::RetargetFourLegRig::WrappedArrayContainer_LeftForeHash* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::motion::RetargetFourLegRig* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_RightForeHash : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::motion::RetargetFourLegRig::WrappedArrayContainer_RightForeHash* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::motion::RetargetFourLegRig* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_LeftBackHash : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::motion::RetargetFourLegRig::WrappedArrayContainer_LeftBackHash* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::motion::RetargetFourLegRig* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_RightBackHash : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::motion::RetargetFourLegRig::WrappedArrayContainer_RightBackHash* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::motion::RetargetFourLegRig* _object; // 0x10
    }; // Size: 0x18

    class JointTypes__ {
    }; // Size: 0x0

    class RotationControlType__ {
    }; // Size: 0x0

    class ChainCalcAxis__ {
    }; // Size: 0x0

    class JointTypes : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class RotationControlType : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class ChainCalcAxis : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_b0[0x830];
}; // Size: 0x8e0
#pragma pack(pop)
