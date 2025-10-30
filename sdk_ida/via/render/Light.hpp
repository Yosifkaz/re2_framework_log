#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
class System::String;
class via::render::Light;
#pragma pack(push, 1)
class via::render::Light : public via::Component {
public:
    class WrappedArrayContainer_ROID : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::render::Light::WrappedArrayContainer_ROID* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::Light* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x180];
}; // Size: 0x1b0
#pragma pack(pop)
