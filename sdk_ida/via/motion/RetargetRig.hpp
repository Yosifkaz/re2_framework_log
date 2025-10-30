#pragma once
#include "..\vec3.hpp"
#include "..\Quaternion.hpp"
#include ".\SecondaryRetarget.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::motion::RetargetRig;
#pragma pack(push, 1)
class via::motion::RetargetRig : public via::motion::SecondaryRetarget {
public:
    class WrappedArrayContainer_NeckRotScale : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::vec3 __2__current; // 0x20
            int32_t _i_5__3; // 0x3c
        }; // Size: 0x40

        via::motion::RetargetRig* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_NeckRot : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::Quaternion __2__current; // 0x20
        }; // Size: 0x40

        via::motion::RetargetRig* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_SpineRotScale : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::vec3 __2__current; // 0x20
            int32_t _i_5__3; // 0x3c
        }; // Size: 0x40

        via::motion::RetargetRig* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_SpineRot : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::Quaternion __2__current; // 0x20
        }; // Size: 0x40

        via::motion::RetargetRig* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_SpineHash : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::motion::RetargetRig::WrappedArrayContainer_SpineHash* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::motion::RetargetRig* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_NeckHash : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::motion::RetargetRig::WrappedArrayContainer_NeckHash* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::motion::RetargetRig* _object; // 0x10
    }; // Size: 0x18

    class JointTypes__ {
    }; // Size: 0x0

    class EffectorTarget__ {
    }; // Size: 0x0

    class CalcAxis__ {
    }; // Size: 0x0

    class RotScaleAxis__ {
    }; // Size: 0x0

    class RotationCalcOrder__ {
    }; // Size: 0x0

    class EffectorTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JointTypes : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class RotationCalcOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CalcAxis : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RotScaleAxis : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_b0[0xf90];
}; // Size: 0x1040
#pragma pack(pop)
