#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::motion::IkMultiBone;
#pragma pack(push, 1)
class via::motion::IkMultiBone : public via::motion::SecondaryAnimation {
public:
    class JointIK : public via::clr::ManagedObject {
        char pad_10[0x70];
    }; // Size: 0x80

    class JointIK__ {
    }; // Size: 0x0

    class WrappedArrayContainer_JointIKList : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::IkMultiBone::JointIK* __2__current; // 0x18
            via::motion::IkMultiBone::WrappedArrayContainer_JointIKList* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::IkMultiBone* _object; // 0x10
    }; // Size: 0x18

    class JointIKCCD : public via::motion::IkMultiBone::JointIK {
        char pad_80[0x60];
    }; // Size: 0xe0

    class JointIKFABR : public via::motion::IkMultiBone::JointIK {
        char pad_80[0x60];
    }; // Size: 0xe0

    class JointIKNCF : public via::motion::IkMultiBone::JointIK {
        char pad_80[0x80];
    }; // Size: 0x100

    class IkMethod__ {
    }; // Size: 0x0

    class IkMethod : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    char pad_50[0x38];
}; // Size: 0x88
#pragma pack(pop)
