#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::Timer;
class chainsaw::PlayerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EmoteVoiceController : public chainsaw::AppBehaviorBase {
public:
    chainsaw::Timer* HoldEmoteTimer; // 0x50
    chainsaw::PlayerBodyUpdater* _BodyUpdater_k__BackingField; // 0x58
}; // Size: 0x60
#pragma pack(pop)
