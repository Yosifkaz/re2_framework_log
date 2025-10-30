#pragma once
#include ".\SoundEnemyContainer.hpp"
class chainsaw::EnemyBaseContext;
class chainsaw::Ch1d0z0BodyUpdater;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::SoundCh1d0z0Container : public chainsaw::SoundEnemyContainer {
public:
    class SoundBattleInfoCh1d0z0 : public chainsaw::SoundEnemyContainer::SoundBattleInfo {
    public:
        class __c__DisplayClass16_0 {
        public:
            char pad_0[0x10];
            chainsaw::Ch1d0z0BodyUpdater* body; // 0x10
            chainsaw::SoundCh1d0z0Container::SoundBattleInfoCh1d0z0* __4__this; // 0x18
            chainsaw::EnemyBaseContext* enemyContext; // 0x20
            chainsaw::PlayerBaseContext* playerContext; // 0x28
        }; // Size: 0x30

        class __c__DisplayClass17_0 {
        public:
            char pad_0[0x10];
            chainsaw::SoundCh1d0z0Container::SoundBattleInfoCh1d0z0* __4__this; // 0x10
            float elapsedSec; // 0x18
        }; // Size: 0x1c

        uint32_t _TrgBgmBattleIntroChd0z0; // 0x48
        uint32_t _TrgBgmBattleIntroChd0z0Single; // 0x4c
        uint32_t _TrgBgmBattleIntroChd0z0Double; // 0x50
        float _BattleFlangingGuardSec; // 0x54
        float _BattleFlangingGuardSecChp41; // 0x58
        float _MultiBattleFlangingGuardSec; // 0x5c
        bool _IsChp31; // 0x60
        bool _IsChp41; // 0x61
        bool _FirstEncount; // 0x62
        char pad_63[0x1];
        float _SoundDetectionDist; // 0x64
    }; // Size: 0x68

    chainsaw::SoundCh1d0z0Container::SoundBattleInfoCh1d0z0* _BattleInfo; // 0x1c0
    bool _CheckDeadOrAlive; // 0x1c8
    char pad_1c9[0x7];
}; // Size: 0x1d0
#pragma pack(pop)
