#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::render::Outline;
class via::render::OutlineSettingElement;
#pragma pack(push, 1)
class via::render::Outline : public via::Component {
public:
    class WrappedArrayContainer_OutlineSettingElementTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::OutlineSettingElement* __2__current; // 0x18
            via::render::Outline::WrappedArrayContainer_OutlineSettingElementTbl* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::Outline* _object; // 0x10
    }; // Size: 0x18

    class DrawMode__ {
    }; // Size: 0x0

    class DrawMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x10];
}; // Size: 0x40
#pragma pack(pop)
