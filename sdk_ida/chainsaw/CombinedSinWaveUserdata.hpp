#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::CombinedSinWave;
#pragma pack(push, 1)
class chainsaw::CombinedSinWaveUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::CombinedSinWave* _Param; // 0x20
}; // Size: 0x28
#pragma pack(pop)
