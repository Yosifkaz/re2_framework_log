#pragma once
#include ".\AppObjectBase.hpp"
class System::Action;
class chainsaw::NameHash;
class chainsaw::QuestCompleteConditionElementBase;
class chainsaw::GameOccurrenceEventTrigger;
class System::Action_3_System::Int32_System::Int32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::QuestSubTask : public chainsaw::AppObjectBase {
public:
    int32_t _CurrResult_k__BackingField; // 0x10
    uint32_t _QuestId_k__BackingField; // 0x14
    chainsaw::NameHash* _nameHash_k__BackingField; // 0x18
    chainsaw::QuestCompleteConditionElementBase* _JudgeElement_k__BackingField; // 0x20
    chainsaw::GameOccurrenceEventTrigger* _CachedTrigger_k__BackingField; // 0x28
    System::Action_3_System::Int32_System::Int32_System::Int32_* onUpdateProgress; // 0x30
    System::Action* onComplete; // 0x38
}; // Size: 0x40
#pragma pack(pop)
