#pragma once
#include ".\RenderEntity.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::render::MeshVertexPaint;
class System::String;
#pragma pack(push, 1)
class via::render::MeshVertexPaint : public via::render::RenderEntity {
public:
    class WrappedArrayContainer_UvChannelMaskGroup : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::render::MeshVertexPaint::WrappedArrayContainer_UvChannelMaskGroup* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::MeshVertexPaint* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ColorChannelMaskGroup : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::render::MeshVertexPaint::WrappedArrayContainer_ColorChannelMaskGroup* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::MeshVertexPaint* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_VisualizationChannelMaskGroup : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::render::MeshVertexPaint::WrappedArrayContainer_VisualizationChannelMaskGroup* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::MeshVertexPaint* _object; // 0x10
    }; // Size: 0x18

    class PaintBrushType__ {
    }; // Size: 0x0

    class PaintBrushType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x10];
}; // Size: 0x4a8
#pragma pack(pop)
