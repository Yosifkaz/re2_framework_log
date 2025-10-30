#pragma once
#include ".\LDRPath.hpp"
#include "..\clr\ManagedObject.hpp"
class via::render::ColorCubeElement;
class via::render::LDRColorCorrect;
class via::render::ColorCorrectLinearParams;
#pragma pack(push, 1)
class via::render::LDRColorCorrect : public via::render::LDRPath {
public:
    class WrappedArrayContainer_ColorCubeElement : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::ColorCubeElement* __2__current; // 0x18
            via::render::LDRColorCorrect::WrappedArrayContainer_ColorCubeElement* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::LDRColorCorrect* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_LinearParamsAt : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::ColorCorrectLinearParams* __2__current; // 0x18
            via::render::LDRColorCorrect::WrappedArrayContainer_LinearParamsAt* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::LDRColorCorrect* _object; // 0x10
    }; // Size: 0x18

    char pad_18[0x28];
}; // Size: 0x40
#pragma pack(pop)
