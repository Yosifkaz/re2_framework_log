#pragma once
#include ".\AppObjectBase.hpp"
#include ".\SoundEnemyContainer.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt32_;
class SoundBattleInfo;
#pragma pack(push, 1)
class chainsaw::SoundCh1d4z0Container : public chainsaw::SoundEnemyContainer {
public:
    class TriggerPair : public chainsaw::AppObjectBase {
    public:
        uint32_t _TriggerCh1d4z0; // 0x10
        uint32_t _TriggerCh1d5z0; // 0x14
    }; // Size: 0x18

    class TriggerPair__ {
    }; // Size: 0x0

    class SoundBattleInfoCh1d4z0 : public chainsaw::SoundEnemyContainer::SoundBattleInfo {
    }; // Size: 0x48

    chainsaw::SoundEnemyContainer::SoundBattleInfo* _BattleInfo_k__BackingField; // 0x1c0
    chainsaw::SoundCh1d4z0Container::TriggerPair__* _TriggerPairs; // 0x1c8
    System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt32_* _TriggerPairDict; // 0x1d0
}; // Size: 0x1d8
#pragma pack(pop)
