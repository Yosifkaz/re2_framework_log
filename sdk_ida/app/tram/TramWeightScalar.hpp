#pragma once
#include ".\TramWeightBase.hpp"
#pragma pack(push, 1)
class app::tram::TramWeightScalar : public app::tram::TramWeightBase {
public:
    float Value; // 0x10
}; // Size: 0x14
#pragma pack(pop)
