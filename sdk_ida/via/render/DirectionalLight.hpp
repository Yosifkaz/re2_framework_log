#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\OBB.hpp"
#include ".\Light.hpp"
class via::render::DirectionalLight;
#pragma pack(push, 1)
class via::render::DirectionalLight : public via::render::Light {
public:
    class WrappedArrayContainer_HighCompressionShadowMapBoundary : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d_672043530245450420 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::OBB __2__current; // 0x20
        }; // Size: 0x8c

        via::render::DirectionalLight* _object; // 0x10
    }; // Size: 0x18

    char pad_1b0[0x490];
}; // Size: 0x640
#pragma pack(pop)
