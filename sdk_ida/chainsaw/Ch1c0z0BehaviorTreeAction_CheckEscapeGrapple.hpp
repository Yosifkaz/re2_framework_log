#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::EnemyBodyUpdater;
class chainsaw::PlayerHeadUpdater;
class chainsaw::Ch1d1z1HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_CheckEscapeGrapple : public chainsaw::BehaviorTreeActionBase {
public:
    bool isEnableKnifeEscape; // 0x20
    bool isEnableButtonEscape; // 0x21
    char pad_22[0x2];
    int32_t NumberOfStruggles; // 0x24
    float DelaySecond; // 0x28
    bool isCh1d1z1Check; // 0x2c
    char pad_2d[0x3];
    float ch1d1z1EscapeLength; // 0x30
    char pad_34[0x4];
    chainsaw::PlayerHeadUpdater* _PlHeadUpdater; // 0x38
    chainsaw::PlayerHeadUpdater* _PaHeadUpdater; // 0x40
    float inputCount; // 0x48
    float delaySecCounter; // 0x4c
    bool isEscapeOtherTarget; // 0x50
    bool enableKnifeEscape; // 0x51
    char pad_52[0x6];
    chainsaw::EnemyBodyUpdater* ownerBodyUpdater; // 0x58
    chainsaw::Ch1d1z1HeadUpdater* ch1d1z1Head; // 0x60
}; // Size: 0x68
#pragma pack(pop)
