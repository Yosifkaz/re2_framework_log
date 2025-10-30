#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::EquipmentDisarmTracks : public chainsaw::AppTracksBase {
public:
    bool _Disarm; // 0x14
    bool _TakeOut; // 0x15
    bool _RocketLauncherOnly; // 0x16
    bool _SkipKnife; // 0x17
}; // Size: 0x18
#pragma pack(pop)
