#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\Action.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::autoplay::action::AutoButton;
#pragma pack(push, 1)
class via::autoplay::action::AutoButton : public via::autoplay::Action {
public:
    class WrappedArrayContainer_ActionButtons : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::autoplay::action::AutoButton::WrappedArrayContainer_ActionButtons* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::autoplay::action::AutoButton* _object; // 0x10
    }; // Size: 0x18

    class Unit__ {
    }; // Size: 0x0

    class Activation__ {
    }; // Size: 0x0

    class Activation : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Unit : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_80[0x48];
}; // Size: 0xc8
#pragma pack(pop)
