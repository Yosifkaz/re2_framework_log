#pragma once
#include "..\..\IntelligentActionBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::character::ch2a1z0::IntelligentActionGunShotScared : public chainsaw::IntelligentActionBase {
public:
    bool _IsExecuted; // 0x18
    char pad_19[0x7];
    chainsaw::Timer* _EnableTimer; // 0x20
}; // Size: 0x28
#pragma pack(pop)
