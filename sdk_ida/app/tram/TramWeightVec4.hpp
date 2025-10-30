#pragma once
#include "..\..\via\vec4.hpp"
#include ".\TramWeightBase.hpp"
#pragma pack(push, 1)
class app::tram::TramWeightVec4 : public app::tram::TramWeightBase {
public:
    via::vec4 Value; // 0x10
}; // Size: 0x30
#pragma pack(pop)
