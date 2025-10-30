#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MapAngleChangeEventResult : public chainsaw::AppObjectBase {
public:
    int32_t AngleType; // 0x10
    float AngleDeg; // 0x14
}; // Size: 0x18
#pragma pack(pop)
