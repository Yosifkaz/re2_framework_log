#pragma once
#include "..\..\via\vec2.hpp"
#include ".\TramWeightBase.hpp"
#pragma pack(push, 1)
class app::tram::TramWeightVec2 : public app::tram::TramWeightBase {
public:
    via::vec2 Value; // 0x10
}; // Size: 0x28
#pragma pack(pop)
