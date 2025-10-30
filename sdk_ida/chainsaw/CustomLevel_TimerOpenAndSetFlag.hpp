#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::TimerGuiParamSettings;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomLevel_TimerOpenAndSetFlag : public chainsaw::AppBehaviorBase {
public:
    chainsaw::TimerGuiParamSettings* _Param; // 0x50
    int32_t _CurrentState; // 0x58
    char pad_5c[0x4];
    chainsaw::PortrayalSettings* _Port; // 0x60
}; // Size: 0x68
#pragma pack(pop)
