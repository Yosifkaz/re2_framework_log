#pragma once
#include ".\SoundDoorPortalBase.hpp"
class chainsaw::GmEnemyKickOpenDoor;
#pragma pack(push, 1)
class chainsaw::SoundEnemyKickOpenDoorPortal : public chainsaw::SoundDoorPortalBase {
public:
    char pad_9c[0x4];
    chainsaw::GmEnemyKickOpenDoor* _Door; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
