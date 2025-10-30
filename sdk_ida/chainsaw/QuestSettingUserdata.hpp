#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::QuestMapInfo;
class chainsaw::QuestRewardSetting;
class chainsaw::QuestCompleteConditionHint;
class chainsaw::QuestCompleteConditionHolder;
class chainsaw::QuestClearHintLocation;
class chainsaw::QuestImpossibleCondition;
#pragma pack(push, 1)
class chainsaw::QuestSettingUserdata : public chainsaw::AppUserdataBase {
public:
    uint32_t _ID; // 0x20
    int32_t _questKind; // 0x24
    chainsaw::QuestCompleteConditionHolder* _completeCondition; // 0x28
    chainsaw::QuestRewardSetting* _rewardSetting; // 0x30
    int32_t _MaxTryCount; // 0x38
    char pad_3c[0x4];
    chainsaw::QuestClearHintLocation* _ClearHintLocation; // 0x40
    chainsaw::QuestCompleteConditionHint* _CompleteConditionHint; // 0x48
    chainsaw::QuestMapInfo* _MapInfo; // 0x50
    chainsaw::QuestImpossibleCondition* _ImpossibleCondition; // 0x58
    int32_t _DetailFileID; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
