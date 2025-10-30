#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Object.hpp"
#include "..\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class via::render::MeshRenderer : public via::Object {
public:
    class WrappedArrayContainer_ROID : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

    }; // Size: 0x10

    class Status__ {
    }; // Size: 0x0

    class ReplaceShadowLodSyncMode__ {
    }; // Size: 0x0

    class ReplaceShadowLodSyncMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Status : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0xc12a8];
}; // Size: 0xc12b0
#pragma pack(pop)
