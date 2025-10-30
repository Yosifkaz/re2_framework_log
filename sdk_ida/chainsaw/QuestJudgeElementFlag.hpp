#pragma once
#include "..\System\Guid.hpp"
#include ".\QuestJudgeElementBase.hpp"
#pragma pack(push, 1)
class chainsaw::QuestJudgeElementFlag : public chainsaw::QuestJudgeElementBase {
public:
    System::Guid ID; // 0x10
}; // Size: 0x30
#pragma pack(pop)
