#pragma once
#include ".\SoundEnemyContainer.hpp"
#include ".\AppUserdataBase.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::SoundCh1f8z0Container : public chainsaw::SoundEnemyContainer {
public:
    class SoundCh1f8z0ContainerUserData : public chainsaw::AppUserdataBase {
    public:
        int32_t _HitWaterCnt; // 0x20
        float _HitWaterThresholdDistance; // 0x24
        float _HitWaterDurationSec; // 0x28
        float _HitWaterIntervalSec; // 0x2c
    }; // Size: 0x30

    float _DistanceToPlayer_k__BackingField; // 0x1c0
    char pad_1c4[0x4];
    chainsaw::CharacterContext* PlContext; // 0x1c8
    chainsaw::SoundCh1f8z0Container::SoundCh1f8z0ContainerUserData* _UserData; // 0x1d0
}; // Size: 0x1d8
#pragma pack(pop)
