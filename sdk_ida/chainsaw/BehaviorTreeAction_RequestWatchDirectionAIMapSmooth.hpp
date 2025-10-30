#pragma once
#include "..\via\vec3.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::CharacterHeadUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_RequestWatchDirectionAIMapSmooth : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::CharacterHeadUpdater* HeadUpdater; // 0x20
    float _SmoothDirectionCheckDistance; // 0x28
    float _Intensity; // 0x2c
    via::vec3 _WatchDirection; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
