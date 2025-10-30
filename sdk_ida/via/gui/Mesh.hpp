#pragma once
#include ".\DrawableElement.hpp"
#include "..\clr\ManagedObject.hpp"
class via::gui::Mesh;
class via::render::MaterialParam;
#pragma pack(push, 1)
class via::gui::Mesh : public via::gui::DrawableElement {
public:
    class WrappedArrayContainer_MaterialParam : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::MaterialParam* __2__current; // 0x18
            via::gui::Mesh::WrappedArrayContainer_MaterialParam* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::gui::Mesh* _object; // 0x10
    }; // Size: 0x18

    char pad_60[0x370];
}; // Size: 0x3d0
#pragma pack(pop)
