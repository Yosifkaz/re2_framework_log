#pragma once
#include ".\SoundEnemyContainer.hpp"
class chainsaw::Ch1f6z0BodySwingDriver;
#pragma pack(push, 1)
class chainsaw::SoundCh1f6z0Container : public chainsaw::SoundEnemyContainer {
public:
    float _MovementThresholdSec; // 0x1c0
    float _MovementThresholdY; // 0x1c4
    int32_t _HitWaterCnt; // 0x1c8
    float _HitWaterThresholdDistance; // 0x1cc
    float _HitWaterDurationSec; // 0x1d0
    float _HitWaterIntervalSec; // 0x1d4
    int32_t _HitWaterFallCnt; // 0x1d8
    float _HitWaterFallThresholdDistance; // 0x1dc
    float _HitWaterFallDurationSec; // 0x1e0
    float _HitWaterFallIntervalSec; // 0x1e4
    int32_t _HitWaterYCnt; // 0x1e8
    float _HitWaterYThresholdDistance; // 0x1ec
    float _HitWaterYDurationSec; // 0x1f0
    float _HitWaterYIntervalSec; // 0x1f4
    chainsaw::Ch1f6z0BodySwingDriver* _SwingDriver; // 0x1f8
}; // Size: 0x200
#pragma pack(pop)
