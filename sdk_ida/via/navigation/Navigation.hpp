#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
class via::navigation::ObstacleFilterSet;
class via::navigation::FilterSet;
class via::navigation::FilterInfo;
class via::navigation::Navigation;
class ObstacleRegion;
#pragma pack(push, 1)
class via::navigation::Navigation : public via::Component {
public:
    class WrappedArrayContainer_Filters : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::navigation::FilterInfo* __2__current; // 0x18
            via::navigation::Navigation::WrappedArrayContainer_Filters* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::navigation::Navigation* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_FilterGroups : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::navigation::FilterSet* __2__current; // 0x18
            via::navigation::Navigation::WrappedArrayContainer_FilterGroups* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::navigation::Navigation* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ObstacleFilterGroups : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::navigation::ObstacleFilterSet* __2__current; // 0x18
            via::navigation::Navigation::WrappedArrayContainer_ObstacleFilterGroups* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::navigation::Navigation* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_SubRegions : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::navigation::NavigationObstacle::ObstacleRegion* __2__current; // 0x18
            via::navigation::Navigation::WrappedArrayContainer_SubRegions* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::navigation::Navigation* _object; // 0x10
    }; // Size: 0x18

    class State__ {
    }; // Size: 0x0

    class StopType__ {
    }; // Size: 0x0

    class NoMapAction__ {
    }; // Size: 0x0

    class TraceLineOptimizeTiming__ {
    }; // Size: 0x0

    class NoNodeSearch__ {
    }; // Size: 0x0

    class DetectBaseType__ {
    }; // Size: 0x0

    class OnFindingNavigationVectorType__ {
    }; // Size: 0x0

    class LegacySetting__ {
    }; // Size: 0x0

    class AdjustPositionType__ {
    }; // Size: 0x0

    class NoMapAction : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LegacySetting : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NoNodeSearch : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OnFindingNavigationVectorType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DetectBaseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TraceLineOptimizeTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AdjustPositionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StopType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x6a0];
}; // Size: 0x6d0
#pragma pack(pop)
