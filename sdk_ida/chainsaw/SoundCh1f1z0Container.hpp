#pragma once
#include ".\SoundEnemyContainer.hpp"
class chainsaw::SoundMotionSequenceApp;
class SoundBattleInfo;
#pragma pack(push, 1)
class chainsaw::SoundCh1f1z0Container : public chainsaw::SoundEnemyContainer {
public:
    class SoundBattleInfoCh1f1z0 : public chainsaw::SoundEnemyContainer::SoundBattleInfo {
    public:
        chainsaw::SoundMotionSequenceApp* _MotSeq; // 0x48
        int32_t _State; // 0x50
        char pad_54[0x4];
    }; // Size: 0x58

    chainsaw::SoundEnemyContainer::SoundBattleInfo* _BattleInfo_k__BackingField; // 0x1c0
}; // Size: 0x1c8
#pragma pack(pop)
