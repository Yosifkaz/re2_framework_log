#pragma once
#include ".\SoundEnemyContainer.hpp"
class SoundBattleInfo;
class chainsaw::SoundMotionSequenceApp;
class System::UInt32__;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class chainsaw::SoundDistanceInfo;
#pragma pack(push, 1)
class chainsaw::SoundCh1d3z0Container : public chainsaw::SoundEnemyContainer {
public:
    class SoundBattleInfoCh1d3z0 : public chainsaw::SoundEnemyContainer::SoundBattleInfo {
    }; // Size: 0x48

    chainsaw::SoundEnemyContainer::SoundBattleInfo* _BattleInfo_k__BackingField; // 0x1c0
    bool _UnderWater; // 0x1c8
    char pad_1c9[0x7];
    System::UInt32__* _ForceTriggerIds; // 0x1d0
    System::Collections::Generic::HashSet_1_System::UInt32_* _ForceTriggerIdSet; // 0x1d8
    chainsaw::SoundDistanceInfo* _DistanceInfo; // 0x1e0
    chainsaw::SoundMotionSequenceApp* _MotionSeq; // 0x1e8
}; // Size: 0x1f0
#pragma pack(pop)
