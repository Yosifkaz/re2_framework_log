#pragma once
#include ".\GmCorrelatedShutter.hpp"
#pragma pack(push, 1)
class chainsaw::GmCorrelatedThroughShutter : public chainsaw::GmCorrelatedShutter {
public:
    float normalHeight; // 0x1a8
}; // Size: 0x1ac
#pragma pack(pop)
