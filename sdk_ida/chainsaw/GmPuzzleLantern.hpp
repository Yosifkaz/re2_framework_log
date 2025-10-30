#pragma once
#include ".\GmBase.hpp"
class LanternType__;
class Param;
class chainsaw::PortrayalSettings;
class chainsaw::SoundContainerApp;
class chainsaw::GmAshleyLantern__;
#pragma pack(push, 1)
class chainsaw::GmPuzzleLantern : public chainsaw::GmBase {
public:
    chainsaw::GmAshleyLantern::LanternType__* _Correct; // 0x80
    chainsaw::PortrayalSettings* _Portrayal; // 0x88
    chainsaw::SoundContainerApp* _Snd; // 0x90
    chainsaw::GmAshleyLantern__* _Lantern; // 0x98
    chainsaw::CheckFlagSettings::Param* _CkEnd; // 0xa0
    int32_t _Rno; // 0xa8
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
