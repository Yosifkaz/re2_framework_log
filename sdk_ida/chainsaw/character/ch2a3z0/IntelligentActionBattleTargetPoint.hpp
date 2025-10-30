#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\IntelligentActionBase.hpp"
class chainsaw::character::ch2a3z0::IntelligentActionBattleTargetPoint;
#pragma pack(push, 1)
class chainsaw::character::ch2a3z0::IntelligentActionBattleTargetPoint : public chainsaw::IntelligentActionBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::character::ch2a3z0::IntelligentActionBattleTargetPoint* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 targetPosition; // 0x20
    }; // Size: 0x3c

    bool _IsExecuted; // 0x18
}; // Size: 0x19
#pragma pack(pop)
