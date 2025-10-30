#pragma once
#include ".\QuestJudgeElementBase.hpp"
#pragma pack(push, 1)
class chainsaw::QuestJudgeElementItem : public chainsaw::QuestJudgeElementBase {
public:
    int32_t ID; // 0x10
    int32_t Num; // 0x14
}; // Size: 0x18
#pragma pack(pop)
