#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
class via::render::RenderEntity;
class System::String;
#pragma pack(push, 1)
class via::render::RenderEntity : public via::Component {
public:
    class WrappedArrayContainer_ROID : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::render::RenderEntity::WrappedArrayContainer_ROID* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::RenderEntity* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x468];
}; // Size: 0x498
#pragma pack(pop)
