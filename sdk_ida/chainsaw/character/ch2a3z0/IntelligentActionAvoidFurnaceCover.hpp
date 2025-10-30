#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\IntelligentActionBase.hpp"
class chainsaw::Timer;
class chainsaw::GmBlastFurnaceCover;
#pragma pack(push, 1)
class chainsaw::character::ch2a3z0::IntelligentActionAvoidFurnaceCover : public chainsaw::IntelligentActionBase {
public:
    char pad_18[0x8];
    via::vec3 _AlertPosition_k__BackingField; // 0x20
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
