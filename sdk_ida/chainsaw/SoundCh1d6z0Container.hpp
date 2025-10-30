#pragma once
#include ".\SoundEnemyContainer.hpp"
class SoundBattleInfo;
class System::UInt32__;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class chainsaw::SoundDistanceInfo;
#pragma pack(push, 1)
class chainsaw::SoundCh1d6z0Container : public chainsaw::SoundEnemyContainer {
public:
    class SoundBattleInfoCh1d6z0 : public chainsaw::SoundEnemyContainer::SoundBattleInfo {
    }; // Size: 0x48

    uint32_t _TrgWhoosh; // 0x1c0
    uint32_t _TrgHeatStop; // 0x1c4
    chainsaw::SoundEnemyContainer::SoundBattleInfo* _BattleInfo_k__BackingField; // 0x1c8
    System::UInt32__* _ForceTriggerIds; // 0x1d0
    System::Collections::Generic::HashSet_1_System::UInt32_* _ForceTriggerIdSet; // 0x1d8
    uint32_t _StopWhooshDuration; // 0x1e0
    char pad_1e4[0x4];
    chainsaw::SoundDistanceInfo* _DistanceInfo; // 0x1e8
}; // Size: 0x1f0
#pragma pack(pop)
