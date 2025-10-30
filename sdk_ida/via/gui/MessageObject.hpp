#pragma once
#include "..\clr\ManagedObject.hpp"
class via::gui::MessageObject;
class via::gui::MessageResultObject;
class via::gui::MessageTextObject;
#pragma pack(push, 1)
class via::gui::MessageObject : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_MessageTextDataList : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::gui::MessageTextObject* __2__current; // 0x18
            via::gui::MessageObject::WrappedArrayContainer_MessageTextDataList* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::gui::MessageObject* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ErrorCheckResultList : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::gui::MessageResultObject* __2__current; // 0x18
            via::gui::MessageObject::WrappedArrayContainer_ErrorCheckResultList* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::gui::MessageObject* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x40];
}; // Size: 0x50
#pragma pack(pop)
