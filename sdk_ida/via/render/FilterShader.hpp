#pragma once
#include "..\clr\ManagedObject.hpp"
class via::render::FilterShader;
class via::render::MaterialParam;
#pragma pack(push, 1)
class via::render::FilterShader : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_InputList : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            via::render::FilterShader::WrappedArrayContainer_InputList* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::FilterShader* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_OutputList : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            via::render::FilterShader::WrappedArrayContainer_OutputList* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::FilterShader* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_Parameters : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::MaterialParam* __2__current; // 0x18
            via::render::FilterShader::WrappedArrayContainer_Parameters* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::FilterShader* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x68];
}; // Size: 0x78
#pragma pack(pop)
