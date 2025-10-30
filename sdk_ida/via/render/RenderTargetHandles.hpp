#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\Component.hpp"
class via::render::RenderTargetHandles;
class via::render::RenderTargetHandleElement;
#pragma pack(push, 1)
class via::render::RenderTargetHandles : public via::Component {
public:
    class WrappedArrayContainer_RenderTargetHandleElementTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__12638137722532372501 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::RenderTargetHandleElement* __2__current; // 0x18
            via::render::RenderTargetHandles::WrappedArrayContainer_RenderTargetHandleElementTbl* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::RenderTargetHandles* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x10];
}; // Size: 0x40
#pragma pack(pop)
