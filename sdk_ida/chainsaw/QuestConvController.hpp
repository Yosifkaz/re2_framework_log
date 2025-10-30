#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Queue_1_chainsaw::QuestConvSettingUserdata::Element_;
class chainsaw::QuestConvSettingUserdata;
class chainsaw::QuestWaitConv;
class via::threading::SimpleReaderWriterLock;
class System::Guid__;
class System::Collections::Generic::List_1_chainsaw::GameOccurrenceEventTrigger_;
#pragma pack(push, 1)
class chainsaw::QuestConvController : public chainsaw::AppObjectBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ObserverType_k__BackingField; // 0x10
    int32_t _CurrPhase_k__BackingField; // 0x14
    System::Guid__* _CandidateIgnoreIDs_k__BackingField; // 0x18
    System::Guid _IgnoreConvID_k__BackingField; // 0x20
    System::Collections::Generic::Queue_1_chainsaw::QuestConvSettingUserdata::Element_* Elements_1stJudgePassed; // 0x40
    via::threading::SimpleReaderWriterLock* LockElements_1stJudgePassed; // 0x48
    chainsaw::QuestWaitConv* WaitConv; // 0x50
    bool NeedReset; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
