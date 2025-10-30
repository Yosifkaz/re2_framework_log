#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
class via::landscape::GroundOverlaySplatRegion;
class via::landscape::GroundOverlaySplat;
class via::landscape::GroundOverlaySplatMaterial;
#pragma pack(push, 1)
class via::landscape::GroundOverlaySplat : public via::Component {
public:
    class WrappedArrayContainer_OverlaySplatRegions : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::landscape::GroundOverlaySplatRegion* __2__current; // 0x18
            via::landscape::GroundOverlaySplat::WrappedArrayContainer_OverlaySplatRegions* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::landscape::GroundOverlaySplat* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_OverlaySplatMaterials : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::landscape::GroundOverlaySplatMaterial* __2__current; // 0x18
            via::landscape::GroundOverlaySplat::WrappedArrayContainer_OverlaySplatMaterials* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::landscape::GroundOverlaySplat* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x8];
}; // Size: 0x38
#pragma pack(pop)
