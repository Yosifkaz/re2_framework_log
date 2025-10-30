#pragma once
#include ".\SoundCharacterContainer.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::FlagCondition;
class chainsaw::SoundEnemyContainer;
class chainsaw::SoundBattleManager;
#pragma pack(push, 1)
class chainsaw::SoundEnemyContainer : public chainsaw::SoundCharacterContainer {
public:
    class SoundBattleInfo : public via::clr::ManagedObject {
    public:
        bool _Enabled_k__BackingField; // 0x10
        bool _BattleTarget_k__BackingField; // 0x11
        bool _TargetFinding_k__BackingField; // 0x12
        char pad_13[0x1];
        float _DistanceToPlayer_k__BackingField; // 0x14
        bool _InsideCamera_k__BackingField; // 0x18
        bool _Skipped_k__BackingField; // 0x19
        bool _SkipForever_k__BackingField; // 0x1a
        bool _SkipDuringFirstAction_k__BackingField; // 0x1b
        uint32_t _FirstActionHash_k__BackingField; // 0x1c
        chainsaw::FlagCondition* _SkipFlags_k__BackingField; // 0x20
        bool _ForceFindingOnFirstSeen_k__BackingField; // 0x28
        char pad_29[0x3];
        float _ForceFindingLeftTimeSec_k__BackingField; // 0x2c
        int32_t _HateTargetType_k__BackingField; // 0x30
        char pad_34[0x4];
        chainsaw::SoundEnemyContainer* _OwnerContainer; // 0x38
        chainsaw::SoundBattleManager* _BattleMgr; // 0x40
    }; // Size: 0x48

    chainsaw::SoundEnemyContainer::SoundBattleInfo* _BattleInfo_k__BackingField; // 0x1b8
}; // Size: 0x1c0
#pragma pack(pop)
