#pragma once
#include ".\SplinePointBase.hpp"
#pragma pack(push, 1)
class chainsaw::JetSkiSplinePoint : public chainsaw::SplinePointBase {
public:
    float _RoadWidthLeft; // 0x60
    float _RoadWidthRight; // 0x64
    float _NoEntryMarginLeft; // 0x68
    float _NoEntryMarginRight; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
