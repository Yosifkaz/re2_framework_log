#pragma once
#include ".\CheckCanCall.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::CheckSameStage : public chainsaw::CheckCanCall {
public:
    chainsaw::CharacterContext* player; // 0x10
    chainsaw::CharacterContext* partner; // 0x18
}; // Size: 0x20
#pragma pack(pop)
