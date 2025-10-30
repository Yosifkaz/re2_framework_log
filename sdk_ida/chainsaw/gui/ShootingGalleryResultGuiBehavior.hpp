#pragma once
#include "..\AppObjectBase.hpp"
#include "..\ChainsawGuiBehaviorBase.hpp"
#include "..\..\System\Enum.hpp"
#include "..\ChainsawGuiCloseParamBase.hpp"
#include "..\ChainsawGuiOpenParamBase.hpp"
class via::gui::Panel;
class System::Collections::Generic::List_1_chainsaw::gui::ShootingGalleryResultGuiBehavior::RewardInfo_;
class System::Action;
class via::gui::Text;
class System::String;
class chainsaw::gui::ShootingResultRewardGui;
#pragma pack(push, 1)
class chainsaw::gui::ShootingGalleryResultGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class RewardInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemID; // 0x10
        int32_t _Num; // 0x14
    }; // Size: 0x18

    class RewardInfo__ {
    }; // Size: 0x0

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t _StageNo; // 0x10
        int32_t _Defeat; // 0x14
        int32_t _DefeatMax; // 0x18
        int32_t _DefeatScore; // 0x1c
        float _Time; // 0x20
        int32_t _TimeScore; // 0x24
        int32_t _Score; // 0x28
        int32_t _Rank; // 0x2c
        bool _IsHighScore; // 0x30
        char pad_31[0x7];
        System::Collections::Generic::List_1_chainsaw::gui::ShootingGalleryResultGuiBehavior::RewardInfo_* _RewardInfos; // 0x38
        int32_t _Medal; // 0x40
        int32_t _MedalMax; // 0x44
        System::Action* CallbackOnClosed; // 0x48
    }; // Size: 0x50

    class Step__ {
    }; // Size: 0x0

    class DispStep__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DispStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_HIDE; // 0x1e8
    System::String* STATE_TITLE_IN; // 0x1f0
    System::String* STATE_TYPE_IN; // 0x1f8
    System::String* STATE_DEFEAT_IN; // 0x200
    System::String* STATE_TIMER_IN; // 0x208
    System::String* STATE_SCORE_IN; // 0x210
    System::String* STATE_UPDATE_IN; // 0x218
    System::String* STATE_RANK_S_IN; // 0x220
    System::String* STATE_RANK_A_IN; // 0x228
    System::String* STATE_RANK_B_IN; // 0x230
    System::String* STATE_RANK_C_IN; // 0x238
    System::String* STATE_RANK_S; // 0x240
    System::String* STATE_RANK_A; // 0x248
    System::String* STATE_RANK_B; // 0x250
    System::String* STATE_RANK_C; // 0x258
    int32_t _CurrStep_k__BackingField; // 0x260
    char pad_264[0x4];
    chainsaw::gui::ShootingGalleryResultGuiBehavior::OpenParam* _OpenParam; // 0x268
    bool _IsSkip; // 0x270
    char pad_271[0x3];
    int32_t _DispStep; // 0x274
    via::gui::Panel* _ResultPanel; // 0x278
    via::gui::Panel* _ResultTitlePanel; // 0x280
    via::gui::Panel* _GameTypePanel; // 0x288
    via::gui::Text* _GameTypeText; // 0x290
    via::gui::Panel* _ResultDefeatPanel; // 0x298
    via::gui::Text* _ResultDefeatText; // 0x2a0
    via::gui::Text* _ResultMedalText; // 0x2a8
    via::gui::Text* _ResultDefeatPlusText; // 0x2b0
    via::gui::Panel* _ResultTimerPanel; // 0x2b8
    via::gui::Text* _ResultTimerText; // 0x2c0
    via::gui::Text* _ResultTimerPlusText; // 0x2c8
    via::gui::Panel* _ResultScorePanel; // 0x2d0
    via::gui::Text* _ResultScoreText; // 0x2d8
    via::gui::Panel* _ResultScoreUpdatePanel; // 0x2e0
    via::gui::Panel* _ResultRankPanel; // 0x2e8
    via::gui::Panel* _ResultRankTypePanel; // 0x2f0
    chainsaw::gui::ShootingResultRewardGui* _ResultRewardGui; // 0x2f8
    via::gui::Panel* _ResultCharaBGPanel; // 0x300
}; // Size: 0x308
#pragma pack(pop)
