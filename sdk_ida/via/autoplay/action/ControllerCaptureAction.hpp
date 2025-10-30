#pragma once
#include "..\Action.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::autoplay::action::ControllerCaptureItem;
class via::autoplay::action::ControllerCaptureAction;
#pragma pack(push, 1)
class via::autoplay::action::ControllerCaptureAction : public via::autoplay::Action {
public:
    class WrappedArrayContainer_Data : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::autoplay::action::ControllerCaptureItem* __2__current; // 0x18
            via::autoplay::action::ControllerCaptureAction::WrappedArrayContainer_Data* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::autoplay::action::ControllerCaptureAction* _object; // 0x10
    }; // Size: 0x18

    char pad_80[0x30];
}; // Size: 0xb0
#pragma pack(pop)
