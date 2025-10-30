#pragma once
#include ".\RenderEntity.hpp"
#include "..\clr\ManagedObject.hpp"
class via::render::MaterialParam;
class via::render::RenderTargetModifier;
#pragma pack(push, 1)
class via::render::RenderTargetModifier : public via::render::RenderEntity {
public:
    class WrappedArrayContainer_MaterialParam : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::MaterialParam* __2__current; // 0x18
            via::render::RenderTargetModifier::WrappedArrayContainer_MaterialParam* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::RenderTargetModifier* _object; // 0x10
    }; // Size: 0x18

    char pad_498[0x40];
}; // Size: 0x4d8
#pragma pack(pop)
