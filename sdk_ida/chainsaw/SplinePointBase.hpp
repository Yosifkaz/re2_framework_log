#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\ValueType.hpp"
class System::Single__;
#pragma pack(push, 1)
class chainsaw::SplinePointBase : public chainsaw::AppObjectBase {
public:
    class GaussLegendreCoefficient : public System::ValueType {
    public:
        float point; // 0x10
        float weight; // 0x14
    }; // Size: 0x18

    class GaussLegendreCoefficient__ {
    }; // Size: 0x0

    int32_t _AttributeFlag; // 0x10
    float _OffsetDistance; // 0x14
    System::Single__* _SegmentDistanceTable; // 0x18
    via::vec3 _Location; // 0x20
    char pad_3c[0x4];
    via::vec3 _LeaveDir; // 0x40
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
