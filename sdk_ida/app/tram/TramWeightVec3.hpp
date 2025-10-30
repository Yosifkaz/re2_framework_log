#pragma once
#include "..\..\via\vec3.hpp"
#include ".\TramWeightBase.hpp"
#pragma pack(push, 1)
class app::tram::TramWeightVec3 : public app::tram::TramWeightBase {
public:
    via::vec3 Value; // 0x10
}; // Size: 0x2c
#pragma pack(pop)
