#pragma once
#include ".\RenderEntity.hpp"
#include "..\..\System\Enum.hpp"
#include "..\clr\ManagedObject.hpp"
class via::render::WrapDeformer;
#pragma pack(push, 1)
class via::render::WrapDeformer : public via::render::RenderEntity {
public:
    class WrappedArrayContainer_InfluenceSourceParts : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            bool __2__current; // 0x14
            char pad_15[0x3];
            via::render::WrapDeformer::WrappedArrayContainer_InfluenceSourceParts* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::WrapDeformer* _object; // 0x10
    }; // Size: 0x18

    class WrapDeformerType__ {
    }; // Size: 0x0

    class WrapDeformerInfluenceNum__ {
    }; // Size: 0x0

    class WrapDeformerType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class WrapDeformerInfluenceNum : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x8];
}; // Size: 0x4a0
#pragma pack(pop)
