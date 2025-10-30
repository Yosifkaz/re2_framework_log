#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\..\IntelligentActionBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::character::ch2a1z0::IntelligentActionFollow : public chainsaw::IntelligentActionBase {
public:
    chainsaw::Timer* _WalkActingTimer; // 0x18
    via::Range _WalkActingRange; // 0x20
}; // Size: 0x38
#pragma pack(pop)
