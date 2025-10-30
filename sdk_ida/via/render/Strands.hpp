#pragma once
#include ".\RenderEntity.hpp"
#include "..\..\System\Enum.hpp"
#include "..\clr\ManagedObject.hpp"
class via::render::CapsuleCollisionWrapper;
class via::render::SphereCollisionWrapper;
class via::render::BoxCollisionWrapper;
class via::render::Strands;
#pragma pack(push, 1)
class via::render::Strands : public via::render::RenderEntity {
public:
    class WrappedArrayContainer_SphereGroup : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::SphereCollisionWrapper* __2__current; // 0x18
            via::render::Strands::WrappedArrayContainer_SphereGroup* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::Strands* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_CapsuleGroup : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::CapsuleCollisionWrapper* __2__current; // 0x18
            via::render::Strands::WrappedArrayContainer_CapsuleGroup* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::Strands* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_BoxGroup : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::BoxCollisionWrapper* __2__current; // 0x18
            via::render::Strands::WrappedArrayContainer_BoxGroup* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::Strands* _object; // 0x10
    }; // Size: 0x18

    class StrandSkinningMethod__ {
    }; // Size: 0x0

    class StrandRenderPass__ {
    }; // Size: 0x0

    class VertexLod__ {
    }; // Size: 0x0

    class BeautyMaskChannel__ {
    }; // Size: 0x0

    class ShadingQuality__ {
    }; // Size: 0x0

    class MultipleScattering__ {
    }; // Size: 0x0

    class SimulationStatus__ {
    }; // Size: 0x0

    class SimulationStrandSize__ {
    }; // Size: 0x0

    class BeautyMaskChannel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MultipleScattering : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SimulationStrandSize : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StrandRenderPass : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VertexLod : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SimulationStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ShadingQuality : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StrandSkinningMethod : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x68];
}; // Size: 0x500
#pragma pack(pop)
