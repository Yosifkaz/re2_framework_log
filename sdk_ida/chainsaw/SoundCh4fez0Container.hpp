#pragma once
#include ".\SoundEnemyContainer.hpp"
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::SoundCh4fez0Container : public chainsaw::SoundEnemyContainer {
public:
    class SoundCh4fez0ContainerUserData : public chainsaw::AppUserdataBase {
    public:
        int32_t _HitWaterCnt; // 0x20
        float _HitWaterThresholdDistance; // 0x24
        float _HitWaterDurationSec; // 0x28
        float _HitWaterIntervalSec; // 0x2c
    }; // Size: 0x30

    chainsaw::SoundCh4fez0Container::SoundCh4fez0ContainerUserData* _UserData; // 0x1c0
}; // Size: 0x1c8
#pragma pack(pop)
