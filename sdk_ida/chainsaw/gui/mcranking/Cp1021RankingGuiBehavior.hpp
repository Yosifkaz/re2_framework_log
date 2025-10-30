#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\..\Cp1021GuiBehaviorBase.hpp"
#include "..\..\AppObjectBase.hpp"
#include "..\..\ChainsawGuiCloseParamBase.hpp"
#include "..\..\Cp1021GuiOpenParam.hpp"
class chainsaw::Cp1021MainMenuBGGuiBehavior;
class System::Action;
class chainsaw::Cp1021RankingSettingUserdata;
class chainsaw::gui::mcranking::StageTabGui;
class via::uvsequence::UVSequenceResourceHolder__;
class chainsaw::gui::mcranking::Cp1021RankingGuiBehavior;
class chainsaw::gui::mcranking::RankingData;
class System::Collections::Generic::Dictionary_2_System::UInt64_chainsaw::gui::mcranking::RankingData::CacheScore_14695981039346656037;
class chainsaw::gui::mcranking::PlCharaTabGui;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::gui::mcranking::Cp1021RankingGuiBehavior::_5183789485157388405;
class chainsaw::gui::mcranking::RankPanelController;
class chainsaw::gui::mcranking::RankScrollListGui;
class via::gui::Text;
class chainsaw::gui::mcranking::RankingData___;
class chainsaw::Cp1021RankingScoreRegisterFlow;
#pragma pack(push, 1)
class chainsaw::gui::mcranking::Cp1021RankingGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class GetScoreRequestInfo : public chainsaw::AppObjectBase {
    public:
        int32_t BoardType; // 0x10
        char pad_14[0x4];
        uint64_t Offset; // 0x18
        uint64_t MaxNum; // 0x20
    }; // Size: 0x28

    class GetScoreRequestInfo__ {
    }; // Size: 0x0

    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        via::uvsequence::UVSequenceResourceHolder__* CharaUVSequences; // 0x10
        chainsaw::Cp1021RankingSettingUserdata* RankingSetting; // 0x18
        chainsaw::Cp1021MainMenuBGGuiBehavior* BgBehavior; // 0x20
        int32_t StartStage; // 0x28
        char pad_2c[0x4];
        System::Action* CallbackOnClosed; // 0x30
    }; // Size: 0x38

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class __c__DisplayClass88_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::mcranking::Cp1021RankingGuiBehavior* __4__this; // 0x10
        int32_t scope; // 0x18
        char pad_1c[0x4];
        chainsaw::gui::mcranking::Cp1021RankingGuiBehavior::GetScoreRequestInfo* reqInfo; // 0x20
        chainsaw::gui::mcranking::RankingData* rankingData; // 0x28
        System::Collections::Generic::Dictionary_2_System::UInt64_chainsaw::gui::mcranking::RankingData::CacheScore_14695981039346656037* scores; // 0x30
    }; // Size: 0x38

    class Step__ {
    }; // Size: 0x0

    class RankingScope__ {
    }; // Size: 0x0

    class RankingScope : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _DispRankingBoardType_k__BackingField; // 0x1ec
    int32_t _DispRankingBoardScope_k__BackingField; // 0x1f0
    int32_t _CurrStep; // 0x1f4
    int32_t _NetworkErrorStep; // 0x1f8
    int32_t _ProfileUIShowFailedStep; // 0x1fc
    bool _MenuSelectable; // 0x200
    char pad_201[0x7];
    chainsaw::gui::mcranking::RankPanelController* _RankPanelController; // 0x208
    chainsaw::gui::mcranking::RankScrollListGui* _RankScrollListGuiCurr; // 0x210
    chainsaw::gui::mcranking::RankScrollListGui* _RankScrollListGuiNext; // 0x218
    chainsaw::gui::mcranking::StageTabGui* _StageTabGui; // 0x220
    chainsaw::gui::mcranking::PlCharaTabGui* _PlCharaTabGui; // 0x228
    via::gui::Text* _TextPlayerCount; // 0x230
    chainsaw::gui::mcranking::Cp1021RankingGuiBehavior::OpenParam* _OpenParam; // 0x238
    bool _IsMouseSelectStageTabL; // 0x240
    bool _IsMouseSelectStageTabR; // 0x241
    bool _IsMouseSelectCharaTabL; // 0x242
    bool _IsMouseSelectCharaTabR; // 0x243
    char pad_244[0x4];
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::gui::mcranking::Cp1021RankingGuiBehavior::_5183789485157388405* _NetworkRequestTable; // 0x248
    chainsaw::gui::mcranking::RankingData___* _RankingDataTable; // 0x250
    chainsaw::Cp1021RankingScoreRegisterFlow* _ScoreRegisterFlow; // 0x258
    bool _IsNetworkError; // 0x260
    bool _IsProfileUIShowFailed; // 0x261
    bool _IsScoreDrawUpdate; // 0x262
    bool _IsScoreDrawForceCursorUpdate; // 0x263
    bool _IsStageTabSwitchAnimation; // 0x264
    bool _IsCharaTabSwitchAnimation; // 0x265
    bool _IsScorePanelSwitchAnimation; // 0x266
    bool _ScorePanelSwitching; // 0x267
    bool _RankingExplainShowing; // 0x268
    bool _ShowProfileRequesting; // 0x269
    char pad_26a[0x2];
    int32_t _SelectedPlChara; // 0x26c
}; // Size: 0x270
#pragma pack(pop)
