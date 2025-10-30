#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::EnemyBodyUpdater;
class chainsaw::EnemyVoiceController;
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1b5z1VoiceRequester : public chainsaw::AppBehaviorBase {
public:
    chainsaw::EnemyVoiceController* EnemyVoiceController; // 0x50
    chainsaw::EnemyHeadUpdater* OwnerHead; // 0x58
    chainsaw::EnemyBodyUpdater* OwnerBody; // 0x60
    bool FirstDamaed; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
