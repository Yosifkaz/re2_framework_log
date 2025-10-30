#pragma once
#include "..\render\RenderEntity.hpp"
#include "..\clr\ManagedObject.hpp"
class via::dynamics::GpuCloth;
#pragma pack(push, 1)
class via::dynamics::GpuCloth : public via::render::RenderEntity {
public:
    class Config : public via::clr::ManagedObject {
        char pad_10[0x30];
    }; // Size: 0x40

    class Config__ {
    }; // Size: 0x0

    class WrappedArrayContainer_Configs : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::dynamics::GpuCloth::Config* __2__current; // 0x18
            via::dynamics::GpuCloth::WrappedArrayContainer_Configs* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::dynamics::GpuCloth* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_DebugValues : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            via::dynamics::GpuCloth::WrappedArrayContainer_DebugValues* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::dynamics::GpuCloth* _object; // 0x10
    }; // Size: 0x18

    char pad_498[0x758];
}; // Size: 0xbf0
#pragma pack(pop)
