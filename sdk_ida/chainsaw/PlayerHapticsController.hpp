#pragma once
#include ".\AppBehaviorBase.hpp"
class soundlib::SoundVibrationManager;
class chainsaw::SoundContainerApp;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::PlayerHapticsController : public chainsaw::AppBehaviorBase {
public:
    chainsaw::SoundContainerApp* _RefSoundContainerApp; // 0x50
    soundlib::SoundVibrationManager* _RefVibrationManager; // 0x58
    bool _IsCurrentPlayer; // 0x60
    char pad_61[0x7];
    chainsaw::PlayerBaseContext* _CurrentPlayerBaseContext; // 0x68
}; // Size: 0x70
#pragma pack(pop)
