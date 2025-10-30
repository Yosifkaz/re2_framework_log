#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_PlayParasiteAddMotion : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    int32_t parasiteType; // 0x28
    uint32_t bankID; // 0x2c
    uint32_t motID; // 0x30
    float blendRate; // 0x34
    bool endClear; // 0x38
    bool verify; // 0x39
    char pad_3a[0x6];
    chainsaw::Ch1c0BodyUpdaterCommon* ch1c0Body; // 0x40
    bool isPlay; // 0x48
    char pad_49[0x7];
}; // Size: 0x50
#pragma pack(pop)
