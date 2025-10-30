#pragma once
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::JetSkiRouteUserdata::WallControlPoint_;
class System::Collections::Generic::List_1_System::Int32_;
class System::Collections::Generic::List_1_chainsaw::JetSkiRouteUserdata::SegmentInfo_;
class System::Collections::Generic::List_1_chainsaw::JetSkiRouteUserdata::GuidePoint_;
class System::Collections::Generic::List_1_chainsaw::JetSkiRouteUserdata::SpeedControlPoint_;
class System::Collections::Generic::List_1_chainsaw::JetSkiRouteUserdata::WaterSurfaceControlPoint_;
#pragma pack(push, 1)
class chainsaw::JetSkiRouteUserdata : public chainsaw::AppUserdataBase {
public:
    class GuidePoint : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Coord; // 0x10
        char pad_2c[0x4];
        via::vec3 _CurveCenterOffset; // 0x30
        char pad_4c[0x4];
    }; // Size: 0x50

    class GuidePoint__ {
    }; // Size: 0x0

    class SegmentInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _GuideIndex; // 0x10
        int32_t _SegmentType; // 0x14
        float _AccumulationDistance; // 0x18
        float _SegmentDistance; // 0x1c
        float _GuideDistance; // 0x20
    }; // Size: 0x24

    class SegmentInfo__ {
    }; // Size: 0x0

    class WallControlPoint : public chainsaw::AppObjectBase {
    public:
        float _Distance; // 0x10
        float _WallOffsetLeft; // 0x14
        float _WallOffsetRight; // 0x18
    }; // Size: 0x1c

    class WallControlPoint__ {
    }; // Size: 0x0

    class WaterSurfaceControlPoint : public chainsaw::AppObjectBase {
    public:
        float _Distance; // 0x10
        float _SurfaceHeight; // 0x14
    }; // Size: 0x18

    class WaterSurfaceControlPoint__ {
    }; // Size: 0x0

    class SpeedControlPoint : public chainsaw::AppObjectBase {
    public:
        float _Distance; // 0x10
        bool _UseDefaultSpeed; // 0x14
        char pad_15[0x3];
        float _MinSpeed; // 0x18
        float _BoostRate; // 0x1c
    }; // Size: 0x20

    class SpeedControlPoint__ {
    }; // Size: 0x0

    class SegmentType__ {
    }; // Size: 0x0

    class SegmentType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::JetSkiRouteUserdata::GuidePoint_* _GuidePoints; // 0x20
    System::Collections::Generic::List_1_chainsaw::JetSkiRouteUserdata::SegmentInfo_* _SegmentInfos; // 0x28
    float _TotalDistance; // 0x30
    char pad_34[0x4];
    System::Collections::Generic::List_1_chainsaw::JetSkiRouteUserdata::WallControlPoint_* _WallControlPoints; // 0x38
    System::Collections::Generic::List_1_System::Int32_* _DistanceSortedWallControlPointIndices; // 0x40
    System::Collections::Generic::List_1_chainsaw::JetSkiRouteUserdata::WaterSurfaceControlPoint_* _WaterSurfaceControlPoints; // 0x48
    System::Collections::Generic::List_1_System::Int32_* _DistanceSortedWaterSurfaceControlPointIndices; // 0x50
    System::Collections::Generic::List_1_chainsaw::JetSkiRouteUserdata::SpeedControlPoint_* _SpeedControlPoints; // 0x58
    System::Collections::Generic::List_1_System::Int32_* _DistanceSortedSpeedControlPointIndices; // 0x60
    char pad_68[0x8];
    via::mat4 _PivotMatrix; // 0x70
    char pad_c0[0x40];
}; // Size: 0x100
#pragma pack(pop)
