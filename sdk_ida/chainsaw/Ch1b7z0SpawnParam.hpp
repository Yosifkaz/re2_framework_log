#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemySpawnParam.hpp"
class chainsaw::character::ch1b7z0::HpRateBodyDamageParam;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::TalkingModeEnableFlagParam_;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::ForceActionParam_;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::HpRateFlagOnParam_;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::TmpSceFlagParam_;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    uint32_t _MontageID; // 0x230
    int32_t _ThinkType; // 0x234
    bool _HpRateOnFlag; // 0x238
    char pad_239[0x3];
    float _OnFlagHpRate; // 0x23c
    System::Guid _HpRateNotifyFlag; // 0x240
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::ForceActionParam_* _ForceActionList; // 0x260
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::HpRateFlagOnParam_* _HpRateFlagOnList; // 0x268
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::TalkingModeEnableFlagParam_* _EnableTalkingModeFlagList; // 0x270
    float _EndTalkingModeLength; // 0x278
    char pad_27c[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::TmpSceFlagParam_* _TmpSceFlagList; // 0x280
    bool _unregistMessageSpeaker; // 0x288
    bool _EnableClearParryAction; // 0x289
    char pad_28a[0x2];
    float _ClearParryActionHpRate; // 0x28c
    System::Guid _ClearParryActionNotifyFlag; // 0x290
    System::Guid _ClearKnifeDamageNotifyFlag; // 0x2b0
}; // Size: 0x2d0
#pragma pack(pop)
