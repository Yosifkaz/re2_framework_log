#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemyBaseContext.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::TalkingModeEnableFlagParam_;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::ForceActionParam_;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::HpRateFlagOnParam_;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::TmpSceFlagParam_;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0Context : public chainsaw::EnemyBaseContext {
public:
    int32_t __ThinkType_k__BackingField; // 0x2d8
    char pad_2dc[0x4];
    System::Guid HprateNotifyFlag; // 0x2e0
    bool HpRateOnFlag; // 0x300
    char pad_301[0x3];
    float OnFlagHpRate; // 0x304
    bool hasHoldTag; // 0x308
    bool hasAddFireTag; // 0x309
    bool hasSightHureTag; // 0x30a
    bool EnableCoverMode; // 0x30b
    char pad_30c[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::ForceActionParam_* ForceActionList; // 0x310
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::HpRateFlagOnParam_* HpRateFlagOnList; // 0x318
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::TalkingModeEnableFlagParam_* EnableTalkingModeFlagList; // 0x320
    float EndTalkingModeLength; // 0x328
    char pad_32c[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::TmpSceFlagParam_* TmpSceFlagList; // 0x330
    bool EnableClearParryAction; // 0x338
    char pad_339[0x3];
    float ClearParryActionHpRate; // 0x33c
    System::Guid ClearParryActionNotifyFlag; // 0x340
    System::Guid ClearKnifeDamageNotifyFlag; // 0x360
    float _PassThroughTargetDirection_k__BackingField; // 0x380
    bool _IsRunPassThrough_k__BackingField; // 0x384
    bool _IsFrontPassThrough_k__BackingField; // 0x385
    bool _StartCombatEnter_k__BackingField; // 0x386
    char pad_387[0x1];
}; // Size: 0x388
#pragma pack(pop)
