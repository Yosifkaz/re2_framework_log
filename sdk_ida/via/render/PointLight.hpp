#pragma once
#include ".\Light.hpp"
#include "..\clr\ManagedObject.hpp"
class via::render::PointLight;
class System::String;
#pragma pack(push, 1)
class via::render::PointLight : public via::render::Light {
public:
    class WrappedArrayContainer_AttenuationPresetName : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::render::PointLight::WrappedArrayContainer_AttenuationPresetName* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::PointLight* _object; // 0x10
    }; // Size: 0x18

    char pad_1b0[0x200];
}; // Size: 0x3b0
#pragma pack(pop)
