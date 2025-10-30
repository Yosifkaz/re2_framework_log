#pragma once
#include "..\via\vec3.hpp"
#include ".\IntelligentActionBase.hpp"
class chainsaw::IntelligentActionPointingHint;
class chainsaw::Npc::IntelligentAction::MoveOption;
#pragma pack(push, 1)
class chainsaw::IntelligentActionPointingHint : public chainsaw::IntelligentActionBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        via::vec3 targetPosition; // 0x10
        char pad_2c[0x4];
        via::vec3 lookAtPosition; // 0x30
    }; // Size: 0x4c

}; // Size: 0x18
#pragma pack(pop)
