#pragma once
#include "..\clr\ManagedObject.hpp"
#include ".\SecondaryAnimation.hpp"
#include "..\..\System\Enum.hpp"
class via::motion::DevelopRetarget;
#pragma pack(push, 1)
class via::motion::DevelopRetarget : public via::motion::SecondaryAnimation {
public:
    class ArmTargetSetting : public via::clr::ManagedObject {
        char pad_10[0x140];
    }; // Size: 0x150

    class ArmTargetSetting__ {
    }; // Size: 0x0

    class WrappedArrayContainer_LTargetSetting : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::DevelopRetarget::ArmTargetSetting* __2__current; // 0x18
            via::motion::DevelopRetarget::WrappedArrayContainer_LTargetSetting* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::DevelopRetarget* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_RTargetSetting : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::DevelopRetarget::ArmTargetSetting* __2__current; // 0x18
            via::motion::DevelopRetarget::WrappedArrayContainer_RTargetSetting* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::DevelopRetarget* _object; // 0x10
    }; // Size: 0x18

    class Mode__ {
    }; // Size: 0x0

    class HipPositionType__ {
    }; // Size: 0x0

    class FootTarget__ {
    }; // Size: 0x0

    class FootTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HipPositionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0xe30];
}; // Size: 0xe80
#pragma pack(pop)
