#pragma once
#include ".\QuestJudgeElementBase.hpp"
class chainsaw::GameOccurrenceObserverQuestParam;
class chainsaw::IGameOccurrenceIdentifier;
class chainsaw::GameOccurrenceEventTrigger;
#pragma pack(push, 1)
class chainsaw::QuestJudgeElementOccurrence : public chainsaw::QuestJudgeElementBase {
public:
    chainsaw::GameOccurrenceObserverQuestParam* param; // 0x10
    chainsaw::GameOccurrenceEventTrigger* trigger; // 0x18
    chainsaw::IGameOccurrenceIdentifier* source; // 0x20
    chainsaw::IGameOccurrenceIdentifier* target; // 0x28
}; // Size: 0x30
#pragma pack(pop)
