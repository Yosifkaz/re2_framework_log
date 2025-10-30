#pragma once
#include "..\via\vec3.hpp"
#include ".\IntelligentActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::IntelligentActionGunLineDodge : public chainsaw::IntelligentActionBase {
public:
    bool _IsExecuted; // 0x18
    char pad_19[0x7];
    via::vec3 _MoveDirection; // 0x20
}; // Size: 0x3c
#pragma pack(pop)
