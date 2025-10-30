#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\IntelligentActionBase.hpp"
class chainsaw::character::ch2a1z0::IntelligentActionSurprisedByCadaver;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::character::ch2a1z0::IntelligentActionSurprisedByCadaver : public chainsaw::IntelligentActionBase {
public:
    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        chainsaw::character::ch2a1z0::IntelligentActionSurprisedByCadaver* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 lookAtPosition; // 0x20
    }; // Size: 0x3c

    bool _IsExecuted; // 0x18
    char pad_19[0x7];
    chainsaw::Timer* _EnableTimer; // 0x20
    char pad_28[0x8];
    via::vec3 _CadaverPosition; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
