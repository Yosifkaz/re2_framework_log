#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::render::SoftBloom;
#pragma pack(push, 1)
class via::render::SoftBloom : public via::Component {
public:
    class WrappedArrayContainer_SizeScale : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            float __2__current; // 0x14
            via::render::SoftBloom::WrappedArrayContainer_SizeScale* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::SoftBloom* _object; // 0x10
    }; // Size: 0x18

    class Algorithm__ {
    }; // Size: 0x0

    class DirtMaskBlend__ {
    }; // Size: 0x0

    class Algorithm : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DirtMaskBlend : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x10];
}; // Size: 0x40
#pragma pack(pop)
