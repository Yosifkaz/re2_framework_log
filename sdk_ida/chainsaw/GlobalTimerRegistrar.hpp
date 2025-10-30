#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::CheckFlagSettings;
#pragma pack(push, 1)
class chainsaw::GlobalTimerRegistrar : public chainsaw::AppBehaviorBase {
public:
    float _BlendTime; // 0x50
    int32_t _ActiveChapterID; // 0x54
    chainsaw::CheckFlagSettings* _CheckFlagSettings; // 0x58
}; // Size: 0x60
#pragma pack(pop)
