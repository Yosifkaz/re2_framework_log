#pragma once
#include "..\Int4.hpp"
#include "..\clr\ManagedObject.hpp"
#include ".\MLExecuteParam.hpp"
class via::render::TextureResourceHolder;
class via::mlsupport::MLExecuteParamGPU;
#pragma pack(push, 1)
class via::mlsupport::MLExecuteParamGPU : public via::mlsupport::MLExecuteParam {
public:
    class WrappedArrayContainer_InputTextures : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::TextureResourceHolder* __2__current; // 0x18
            via::mlsupport::MLExecuteParamGPU::WrappedArrayContainer_InputTextures* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::mlsupport::MLExecuteParamGPU* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_CropParams : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            via::Int4 __2__current; // 0x14
            int32_t _i_5__3; // 0x34
        }; // Size: 0x38

        via::mlsupport::MLExecuteParamGPU* _object; // 0x10
    }; // Size: 0x18

    char pad_28[0x30];
}; // Size: 0x58
#pragma pack(pop)
