#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::SoundPlayerBehaviorBase : public chainsaw::AppBehaviorBase {
public:
    bool _IsCurrentPlayer_k__BackingField; // 0x50
    char pad_51[0x7];
    chainsaw::PlayerBaseContext* _Context; // 0x58
}; // Size: 0x60
#pragma pack(pop)
