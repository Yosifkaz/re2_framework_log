#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::FlagConditionStrict;
#pragma pack(push, 1)
class chainsaw::QuestImpossibleCondition : public chainsaw::AppObjectBase {
public:
    chainsaw::FlagConditionStrict* _Condition; // 0x10
}; // Size: 0x18
#pragma pack(pop)
