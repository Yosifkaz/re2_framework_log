#pragma once
#include ".\ShellGeneratorBase.hpp"
#include ".\BulletShellGenerator.hpp"
class chainsaw::PlayerHeadUpdater;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::GrenadeShellGenerator : public chainsaw::ShellGeneratorBase {
public:
    class GrenadeGenerateInfo : public chainsaw::BulletShellGenerator::BulletGenerateInfo {
    public:
        int32_t AmmoID; // 0x28
    }; // Size: 0x2c

    char pad_50[0x50];
    chainsaw::PlayerHeadUpdater* _CurrentPlayerHead_k__BackingField; // 0xa0
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
