#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\IntelligentActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch2a1z0::IntelligentActionCoopMoveUpInteractWait : public chainsaw::IntelligentActionBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        via::vec3 targetPosition; // 0x10
    }; // Size: 0x2c

    bool IsAngleCorrected; // 0x18
    char pad_19[0x7];
    via::vec3 WatchPosition; // 0x20
}; // Size: 0x3c
#pragma pack(pop)
