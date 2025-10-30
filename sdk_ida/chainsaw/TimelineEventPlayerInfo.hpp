#pragma once
#include ".\AppEventPlayerInfo.hpp"
class via::timeline::TimelineFsm2;
#pragma pack(push, 1)
class chainsaw::TimelineEventPlayerInfo : public chainsaw::AppEventPlayerInfo {
public:
    int32_t _FlowNo; // 0x18
    float _CurrentFrame; // 0x1c
    float _MaxFrame; // 0x20
    int32_t _CurrentStatus; // 0x24
    via::timeline::TimelineFsm2* _TimelineFsm2; // 0x28
}; // Size: 0x30
#pragma pack(pop)
