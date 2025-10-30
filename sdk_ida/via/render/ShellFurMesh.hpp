#pragma once
#include ".\RenderEntity.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::render::ShellFurParam;
class via::render::ShellFurMesh;
#pragma pack(push, 1)
class via::render::ShellFurMesh : public via::render::RenderEntity {
public:
    class WrappedArrayContainer_FurParameters : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::ShellFurParam* __2__current; // 0x18
            via::render::ShellFurMesh::WrappedArrayContainer_FurParameters* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::ShellFurMesh* _object; // 0x10
    }; // Size: 0x18

    class ShellType__ {
    }; // Size: 0x0

    class SimulationType__ {
    }; // Size: 0x0

    class ShellType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SimulationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x18];
}; // Size: 0x4b0
#pragma pack(pop)
