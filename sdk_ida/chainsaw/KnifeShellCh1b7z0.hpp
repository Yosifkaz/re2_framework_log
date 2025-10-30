#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\BulletShell.hpp"
#include "..\System\Enum.hpp"
class via::physics::FilterInfo;
class EnemyActionSignInfo;
class chainsaw::ActionSignHitInfo;
class chainsaw::PlayerHeadUpdater;
class via::GameObject;
class via::effect::script::CreatedEffectContainer;
class chainsaw::Ch1b7z0BodyUpdater;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::KnifeShellCh1b7z0 : public chainsaw::BulletShell {
public:
    class ItemDropState__ {
    }; // Size: 0x0

    class ItemDropState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _AmmoID_k__BackingField; // 0x1a8
    char pad_1ac[0x4];
    via::physics::FilterInfo* _TerrainCheckFilter_k__BackingField; // 0x1b0
    int32_t _AIMapStageID_k__BackingField; // 0x1b8
    char pad_1bc[0x4];
    System::Nullable_1_via::vec3_ _ItemDropPosition_k__BackingField; // 0x1c0
    char pad_1fc[0x4];
    chainsaw::PlayerHeadUpdater* __plHctionSign_k__BackingField; // 0x200
    via::GameObject* __LineObject_k__BackingField; // 0x208
    chainsaw::PlayerHeadUpdater* _PlHead_k__BackingField; // 0x210
    chainsaw::Ch1b7z0BodyUpdater* __BodyUpdater_k__BackingField; // 0x218
    via::effect::script::ObjectEffectManager* __ObjectEffectManager_k__BackingField; // 0x220
    via::effect::script::CreatedEffectContainer* __LineEffect_k__BackingField; // 0x228
    bool __SuccessParry_k__BackingField; // 0x230
    char pad_231[0xf];
}; // Size: 0x240
#pragma pack(pop)
