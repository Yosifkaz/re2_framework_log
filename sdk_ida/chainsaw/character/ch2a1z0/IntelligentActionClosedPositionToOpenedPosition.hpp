#pragma once
#include "..\..\IntelligentActionBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::character::ch2a1z0::IntelligentActionClosedPositionToOpenedPosition : public chainsaw::IntelligentActionBase {
public:
    chainsaw::Timer* _ElapsedTimer; // 0x18
    bool _IsBattle; // 0x20
    bool _IsExecuted; // 0x21
    char pad_22[0x6];
}; // Size: 0x28
#pragma pack(pop)
