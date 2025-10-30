#pragma once
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::BezierLine;
class System::Collections::Generic::List_1_chainsaw::GmRail::BezierExtraData_;
class PointData;
class chainsaw::RailPointData;
class System::Collections::Generic::List_1_chainsaw::GmRail::BezierInfo_;
class System::String;
class System::Collections::Generic::List_1_chainsaw::GmRail::RailPointDataInfo_;
#pragma pack(push, 1)
class chainsaw::GmRail : public chainsaw::GmBase {
public:
    class RailPointDataInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::RailPointData* Data; // 0x10
    }; // Size: 0x18

    class RailPointDataInfo__ {
    }; // Size: 0x0

    class BezierExtraData : public chainsaw::AppObjectBase {
    public:
        int32_t SrcIndex; // 0x10
        int32_t Copy; // 0x14
        System::String* CopyRailName; // 0x18
        chainsaw::RailPointData::PointData* PointData; // 0x20
    }; // Size: 0x28

    class BezierExtraData__ {
    }; // Size: 0x0

    class BezierInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::BezierLine* Bezier; // 0x10
        System::Collections::Generic::List_1_chainsaw::GmRail::BezierExtraData_* ExtraData; // 0x18
        System::String* RailName; // 0x20
        int32_t BranchRailPoint; // 0x28
        int32_t MergeRailPoint; // 0x2c
        int32_t FixTopIndex; // 0x30
        int32_t FixLastIndex; // 0x34
        float StopDistance; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class BezierInfo__ {
    }; // Size: 0x0

    class CopyType__ {
    }; // Size: 0x0

    class CopyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _ControlPointRate; // 0x80
    int32_t _Segment; // 0x84
    System::Collections::Generic::List_1_chainsaw::GmRail::RailPointDataInfo_* _RailPointDataInfoList; // 0x88
    System::Collections::Generic::List_1_chainsaw::GmRail::BezierInfo_* _BezierInfoList; // 0x90
    bool _BezierInitialize; // 0x98
    char pad_99[0x3];
    float _StopDistance; // 0x9c
}; // Size: 0xa0
#pragma pack(pop)
