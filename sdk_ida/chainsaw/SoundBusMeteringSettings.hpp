#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::SoundBusMeteringInfo__;
#pragma pack(push, 1)
class chainsaw::SoundBusMeteringSettings : public chainsaw::AppUserdataBase {
public:
    chainsaw::SoundBusMeteringInfo__* _BusMeteringInfoList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
