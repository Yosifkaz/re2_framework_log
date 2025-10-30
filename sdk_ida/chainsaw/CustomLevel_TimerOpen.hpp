#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::TimerGuiParamSettings;
#pragma pack(push, 1)
class chainsaw::CustomLevel_TimerOpen : public chainsaw::AppBehaviorBase {
public:
    chainsaw::TimerGuiParamSettings* _Param; // 0x50
    int32_t _CurrentState; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
