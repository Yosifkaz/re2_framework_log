#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
class via::gui::MessageResourceHolder;
class via::gui::AdditionalMessage;
#pragma pack(push, 1)
class via::gui::AdditionalMessage : public via::Component {
public:
    class WrappedArrayContainer_MessageList : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::gui::MessageResourceHolder* __2__current; // 0x18
            via::gui::AdditionalMessage::WrappedArrayContainer_MessageList* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::gui::AdditionalMessage* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x28];
}; // Size: 0x58
#pragma pack(pop)
