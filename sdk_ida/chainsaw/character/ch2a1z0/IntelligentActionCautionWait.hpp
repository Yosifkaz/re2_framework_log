#pragma once
#include "..\..\IntelligentActionBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::character::ch2a1z0::IntelligentActionCautionWait : public chainsaw::IntelligentActionBase {
public:
    bool _IsExecuted; // 0x18
    bool _IsDownPrev; // 0x19
    char pad_1a[0x6];
    chainsaw::Timer* _EnableTimer; // 0x20
    chainsaw::Timer* _VibrationTimer; // 0x28
}; // Size: 0x30
#pragma pack(pop)
