#pragma once
#include "..\via\vec3.hpp"
#include ".\IntelligentActionBase.hpp"
class chainsaw::GmCatapult;
class Area;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::IntelligentActionAvoidCatapult : public chainsaw::IntelligentActionBase {
public:
    char pad_18[0x8];
    via::vec3 _AlertPosition_k__BackingField; // 0x20
    char pad_3c[0x4];
    chainsaw::Timer* _MoveTimer; // 0x40
    char pad_48[0x8];
}; // Size: 0x50
#pragma pack(pop)
