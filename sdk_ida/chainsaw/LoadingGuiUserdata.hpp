#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::LoadingGuiInputKeyParam;
#pragma pack(push, 1)
class chainsaw::LoadingGuiUserdata : public chainsaw::AppUserdataBase {
public:
    float _InputDelayTime; // 0x20
    float _SkipWaitTime; // 0x24
    int32_t _TipsPageNum; // 0x28
    float _ResetRecentlyTipsTime; // 0x2c
    float _DeadCauseTimer; // 0x30
    char pad_34[0x4];
    chainsaw::LoadingGuiInputKeyParam* _LoadingInputKeyParam; // 0x38
}; // Size: 0x40
#pragma pack(pop)
