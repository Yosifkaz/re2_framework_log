#pragma once
#include ".\SignedDistanceField.hpp"
#include "..\clr\ManagedObject.hpp"
class via::render::MultiSignedDistanceField;
class via::render::SDFTextureInfo;
#pragma pack(push, 1)
class via::render::MultiSignedDistanceField : public via::render::SignedDistanceField {
public:
    class WrappedArrayContainer_SDFTexture : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::SDFTextureInfo* __2__current; // 0x18
            via::render::MultiSignedDistanceField::WrappedArrayContainer_SDFTexture* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::MultiSignedDistanceField* _object; // 0x10
    }; // Size: 0x18

    char pad_38[0x18];
}; // Size: 0x50
#pragma pack(pop)
