#pragma once
#include ".\AnimationControlUnit.hpp"
class chainsaw::PlayerHeadUpdater;
class chainsaw::SoundContainerApp;
class chainsaw::PlayerBodyUpdater;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch2a1z0HelmetControlUnit : public chainsaw::AnimationControlUnit {
public:
    chainsaw::PlayerBodyUpdater* _BodyUpdater; // 0x50
    chainsaw::PlayerHeadUpdater* _PLHead; // 0x58
    float _CurrentProgress; // 0x60
    char pad_64[0x4];
    chainsaw::Timer* _CloseTimer; // 0x68
    bool _OldValue; // 0x70
    char pad_71[0x7];
    chainsaw::SoundContainerApp* _SoundContainerApp; // 0x78
}; // Size: 0x80
#pragma pack(pop)
