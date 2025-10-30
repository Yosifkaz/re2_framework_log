#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class QuestOrderSaveData;
class QuestSubTaskSave;
class System::Action;
class chainsaw::QuestCompleteConditionHint;
class chainsaw::QuestReward;
class chainsaw::QuestClearHintLocation;
class chainsaw::QuestMapInfo;
class chainsaw::QuestImpossibleCondition;
class chainsaw::QuestOrderMap;
#pragma pack(push, 1)
class chainsaw::QuestOrder : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass101_0 {
    public:
        char pad_0[0x10];
        chainsaw::QuestManager::QuestOrderSaveData* savedata; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass101_1 {
    public:
        char pad_0[0x10];
        chainsaw::QuestManager::QuestOrderSaveData::QuestSubTaskSave* savedTask; // 0x10
        chainsaw::QuestOrder::__c__DisplayClass101_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _QID_k__BackingField; // 0x10
    int32_t _Kind_k__BackingField; // 0x14
    int32_t _CurrPhase_k__BackingField; // 0x18
    int32_t _RemainRetryCount_k__BackingField; // 0x1c
    chainsaw::QuestReward* Reward; // 0x20
    chainsaw::QuestClearHintLocation* _ClearHintPosition_k__BackingField; // 0x28
    chainsaw::QuestCompleteConditionHint* _CompleteConditionHint_k__BackingField; // 0x30
    chainsaw::QuestMapInfo* _MapInfo_k__BackingField; // 0x38
    chainsaw::QuestImpossibleCondition* _ImpossibleCondition_k__BackingField; // 0x40
    int32_t _FileId_k__BackingField; // 0x48
    char pad_4c[0x4];
    chainsaw::QuestOrderMap* _OrderMap_k__BackingField; // 0x50
    bool HasFoundStrongEnemy; // 0x58
    char pad_59[0x7];
    System::Action* OnInitEvent; // 0x60
    System::Action* OnStartEvent; // 0x68
    System::Action* OnInProgressEvent; // 0x70
    System::Action* OnCompletedEvent; // 0x78
    System::Action* OnSuspendEvent; // 0x80
    System::Action* OnQuestEndEvent; // 0x88
    System::Action* OnFinalizeEvent; // 0x90
    System::Action* OnTransitInitToStartEvent; // 0x98
    System::Action* OnTransitStartToInProgressEvent; // 0xa0
    System::Action* OnTransitStartToCompletedEvent; // 0xa8
    System::Action* OnTransitStartToQuestEndEvent; // 0xb0
    System::Action* OnTransitStartToSuspendEvent; // 0xb8
    System::Action* OnTransitInProgressToCompletedEvent; // 0xc0
    System::Action* OnTransitInProgressToSuspendEvent; // 0xc8
    System::Action* OnTransitSuspendToInProgressEvent; // 0xd0
    System::Action* OnTransitCompletedToFinalizeEvent; // 0xd8
    System::Action* OnTransitCompletedToQuestEndEvent; // 0xe0
    System::Action* OnTransitSuspendToFinalizeEvent; // 0xe8
}; // Size: 0xf0
#pragma pack(pop)
