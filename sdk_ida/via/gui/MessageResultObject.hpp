#pragma once
#include "..\clr\ManagedObject.hpp"
class System::String;
class via::gui::MessageResultObject;
#pragma pack(push, 1)
class via::gui::MessageResultObject : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_ResultList : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            bool __2__current; // 0x14
            char pad_15[0x3];
            via::gui::MessageResultObject::WrappedArrayContainer_ResultList* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::gui::MessageResultObject* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_DetailList : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::gui::MessageResultObject::WrappedArrayContainer_DetailList* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::gui::MessageResultObject* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x48];
}; // Size: 0x58
#pragma pack(pop)
