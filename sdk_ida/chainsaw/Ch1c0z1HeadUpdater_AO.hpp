#pragma once
#include "..\via\Range.hpp"
#include ".\Ch1c0z1HeadUpdater.hpp"
class chainsaw::Ch1c0StateDriverCommon;
class chainsaw::Ch1c0RichTutorial_103;
class chainsaw::Ch1c0zxOverWriteItemRandomDropType_CP11;
class chainsaw::EnemyFatalRayCastChecker_CP11;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1HeadUpdater_AO : public chainsaw::Ch1c0z1HeadUpdater {
public:
    float DEBUStealthDamageRate; // 0x76c
    float ShieldFatalAngle; // 0x770
    via::Range ShieldFatalRange; // 0x774
    char pad_78c[0x4];
    chainsaw::Ch1c0zxOverWriteItemRandomDropType_CP11* _ItemDropType; // 0x790
    chainsaw::EnemyFatalRayCastChecker_CP11* FatalRayChecker; // 0x798
    uint32_t _BaseEnableFatalFrame; // 0x7a0
    bool _BaseEnableFatal; // 0x7a4
    char pad_7a5[0x3];
}; // Size: 0x7a8
#pragma pack(pop)
