#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
class via::render::CloudShapeNoise;
class via::render::Cloudscape;
#pragma pack(push, 1)
class via::render::Cloudscape : public via::Component {
public:
    class WrappedArrayContainer_CloudShapeNoiseList : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::CloudShapeNoise* __2__current; // 0x18
            via::render::Cloudscape::WrappedArrayContainer_CloudShapeNoiseList* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::Cloudscape* _object; // 0x10
    }; // Size: 0x18

    class RenderingMode__ {
    }; // Size: 0x0

    class Visualization__ {
    }; // Size: 0x0

    class RenderingMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Visualization : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x8];
}; // Size: 0x38
#pragma pack(pop)
