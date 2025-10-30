#pragma once
#include ".\ShellGeneratorBase.hpp"
class chainsaw::PlayerHeadUpdater;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::RocketLauncherShellGenerator : public chainsaw::ShellGeneratorBase {
public:
    char pad_50[0x50];
    chainsaw::PlayerHeadUpdater* _CurrentPlayerHead_k__BackingField; // 0xa0
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
