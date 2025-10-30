#pragma once
#include ".\BulletShellGenerator.hpp"
class via::effect::script::ObjectEffectManager;
class chainsaw::ArrowBombShellGeneratorUserData;
#pragma pack(push, 1)
class chainsaw::ArrowShellGenerator : public chainsaw::BulletShellGenerator {
public:
    class ArrowGenerateInfo : public chainsaw::BulletShellGenerator::BulletGenerateInfo {
    public:
        bool IsEquipMineSocket; // 0x28
    }; // Size: 0x29

    bool _IsEquipMineSocket_k__BackingField; // 0xb0
    char pad_b1[0x7];
    chainsaw::ArrowBombShellGeneratorUserData* _ArrowBombShellGeneratorUserData; // 0xb8
    via::effect::script::ObjectEffectManager* _ObjectEffectManager; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
