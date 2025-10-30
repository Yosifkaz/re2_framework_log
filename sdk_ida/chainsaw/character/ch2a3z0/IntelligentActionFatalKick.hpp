#pragma once
#include "..\..\IntelligentActionBase.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::character::ch2a3z0::IntelligentActionFatalKick : public chainsaw::IntelligentActionBase {
public:
    int32_t type; // 0x18
    char pad_1c[0x4];
    chainsaw::CharacterContext* target; // 0x20
}; // Size: 0x28
#pragma pack(pop)
