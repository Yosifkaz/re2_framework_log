#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
class via::navigation::NavigationObstacle;
#pragma pack(push, 1)
class via::navigation::NavigationObstacle : public via::Component {
public:
    class ObstacleRegion : public via::clr::ManagedObject {
        char pad_10[0x50];
    }; // Size: 0x60

    class ObstacleRegion__ {
    }; // Size: 0x0

    class WrappedArrayContainer_SubRegions : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::navigation::NavigationObstacle::ObstacleRegion* __2__current; // 0x18
            via::navigation::NavigationObstacle::WrappedArrayContainer_SubRegions* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::navigation::NavigationObstacle* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x50];
}; // Size: 0x80
#pragma pack(pop)
