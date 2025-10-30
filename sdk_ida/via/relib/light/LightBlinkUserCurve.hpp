#pragma once
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::relib::light::LightBlinkUserCurve : public via::clr::ManagedObject {
public:
    float IntensityCoef; // 0x10
    float LightColorCoef; // 0x14
}; // Size: 0x18
#pragma pack(pop)
