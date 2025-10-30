#pragma once
#include "..\via\vec3.hpp"
#include ".\IntelligentActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::IntelligentActionAvoidHitPlayer : public chainsaw::IntelligentActionBase {
public:
    bool _IsExecute_k__BackingField; // 0x18
    char pad_19[0x7];
    via::vec3 _MoveDirection_k__BackingField; // 0x20
}; // Size: 0x3c
#pragma pack(pop)
