#pragma once
#include ".\PlayerConditionBase.hpp"
class chainsaw::NameHashList;
#pragma pack(push, 1)
class chainsaw::PlayerCondition_CheckDamageReaction : public chainsaw::PlayerConditionBase {
public:
    chainsaw::NameHashList* _Actions; // 0x10
}; // Size: 0x18
#pragma pack(pop)
