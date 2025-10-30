#pragma once
#include ".\mlshape.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\Component.hpp"
class via::mlsupport::StyleTransfer;
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class via::mlsupport::StyleTransfer : public via::Component {
public:
    class RunArgs : public via::clr::ManagedObject {
        char pad_10[0x8];
    }; // Size: 0x18

    class WrappedArrayContainer_Shapes : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::mlsupport::mlshape __2__current; // 0x20
        }; // Size: 0x50

        via::mlsupport::StyleTransfer* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_InputTextures : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::TextureResourceHolder* __2__current; // 0x18
            via::mlsupport::StyleTransfer::WrappedArrayContainer_InputTextures* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::mlsupport::StyleTransfer* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x70];
}; // Size: 0xa0
#pragma pack(pop)
