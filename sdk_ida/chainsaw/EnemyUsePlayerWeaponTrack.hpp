#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyUsePlayerWeaponTrack : public chainsaw::AppTracksBase {
public:
    bool _LoseDurability; // 0x14
    bool _RequestEquip; // 0x15
}; // Size: 0x16
#pragma pack(pop)
