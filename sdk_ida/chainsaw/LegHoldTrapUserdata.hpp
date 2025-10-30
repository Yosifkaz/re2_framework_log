#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::LegHoldTrapUserdata : public chainsaw::AppUserdataBase {
public:
    float _CatchTime; // 0x20
}; // Size: 0x24
#pragma pack(pop)
