#pragma once
#include "..\vec3.hpp"
#include "..\clr\ManagedObject.hpp"
class via::areamap::AreaRegionObject;
#pragma pack(push, 1)
class via::areamap::AreaRegionObject : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_Markers : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::vec3 __2__current; // 0x20
            int32_t _i_5__3; // 0x3c
        }; // Size: 0x40

        via::areamap::AreaRegionObject* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0xb0];
}; // Size: 0xc0
#pragma pack(pop)
