#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::QuestID_System::Collections::Generic::List_1_chainsaw::_12463775962778625002;
class System::Collections::Generic::Queue_1_chainsaw::QuestJudgeElementBase_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::QuestJudgeSystem : public chainsaw::AppObjectBase {
public:
    int32_t _ObserverType_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::Dictionary_2_chainsaw::QuestID_System::Collections::Generic::List_1_chainsaw::_12463775962778625002* AllTasks; // 0x18
    System::Collections::Generic::Queue_1_chainsaw::QuestJudgeElementBase_* JudgeElementQueue; // 0x20
    via::threading::SimpleReaderWriterLock* QueueLock; // 0x28
}; // Size: 0x30
#pragma pack(pop)
