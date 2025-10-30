#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_SuppressParasiteAddMotion : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1c0BodyUpdaterCommon* _Ch1c0Body; // 0x28
    float _OriginalBlendRate; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
