#pragma once
#include ".\AutoWalkFootStepNavigator.hpp"
class System::Collections::Generic::List_1_chainsaw::AutoWalkCoord_;
#pragma pack(push, 1)
class chainsaw::AutoWalkStepWaypoints : public chainsaw::AutoWalkFootStepNavigator {
public:
    float FootSizeR; // 0x40
    float StrideLimit; // 0x44
    float StrideWidth; // 0x48
    float Cycle3WayPointDistance; // 0x4c
    float Cycle4WayPointDistance; // 0x50
    bool EnableAllStrideLimit; // 0x54
    char pad_55[0x3];
    System::Collections::Generic::List_1_chainsaw::AutoWalkCoord_* LeftWayPoints; // 0x58
    System::Collections::Generic::List_1_chainsaw::AutoWalkCoord_* RightWayPoints; // 0x60
    int32_t CalcCount; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
