#pragma once
#include "..\System\Nullable_1_System\Int32_.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\Cp1021GuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "gui\DrumRollGui.hpp"
#include ".\Cp1021GuiOpenParam.hpp"
class via::gui::Panel;
class via::gui::Text;
class System::String;
class System::Action_1_System::String_;
class chainsaw::Cp1021RankingScoreRegisterFlow;
class chainsaw::Cp1021UnlockSettingsUserData;
class via::gui::Panel__;
class via::gui::Texture;
class System::Action_1_chainsaw::Cp1021GameClearResultGuiBehavior::NextKind_;
class chainsaw::SimpleAntiMemoryCheatInteger;
class System::Collections::Generic::List_1_System::String_;
#pragma pack(push, 1)
class chainsaw::Cp1021GameClearResultGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class PanelSetBase : public via::clr::ManagedObject {
    }; // Size: 0x10

    class GuiPanelBase : public via::clr::ManagedObject {
    public:
        via::gui::Panel* _PanelRoot; // 0x10
        System::String* _OldState; // 0x18
        System::Action_1_System::String_* _OnChangeRootState_k__BackingField; // 0x20
    }; // Size: 0x28

    class GuiPanelCount : public chainsaw::Cp1021GameClearResultGuiBehavior::GuiPanelBase {
    public:
        via::gui::Text* _TextCount; // 0x28
    }; // Size: 0x30

    class GuiPanelCount__ {
    }; // Size: 0x0

    class PanelCountSetBase : public chainsaw::Cp1021GameClearResultGuiBehavior::PanelSetBase {
    public:
        chainsaw::Cp1021GameClearResultGuiBehavior::GuiPanelCount__* _PanelCounts; // 0x10
    }; // Size: 0x18

    class PanelKillSet : public chainsaw::Cp1021GameClearResultGuiBehavior::PanelCountSetBase {
    }; // Size: 0x18

    class PanelComboMaxSet : public chainsaw::Cp1021GameClearResultGuiBehavior::PanelCountSetBase {
    }; // Size: 0x18

    class PanelScoreBaseSet : public chainsaw::Cp1021GameClearResultGuiBehavior::PanelCountSetBase {
    }; // Size: 0x18

    class GuiPanelTime : public chainsaw::Cp1021GameClearResultGuiBehavior::GuiPanelBase {
    public:
        via::gui::Text* _TextBonusNum0; // 0x28
        via::gui::Text* _TextBonusNum1; // 0x30
        via::gui::Text* _TextScore; // 0x38
    }; // Size: 0x40

    class GuiPanelTime__ {
    }; // Size: 0x0

    class PanelScoreBonusTimeSet : public chainsaw::Cp1021GameClearResultGuiBehavior::PanelSetBase {
    public:
        chainsaw::Cp1021GameClearResultGuiBehavior::GuiPanelTime__* _PanelCounts; // 0x10
    }; // Size: 0x18

    class GuiPanelScoreTotal : public chainsaw::Cp1021GameClearResultGuiBehavior::GuiPanelBase {
    public:
        class DrumRollGui_1021 : public chainsaw::gui::DrumRollGui {
        }; // Size: 0x68

        chainsaw::Cp1021GameClearResultGuiBehavior::GuiPanelScoreTotal::DrumRollGui_1021* _DrumRoll; // 0x28
        bool _IsCheckDrumRollEnd_k__BackingField; // 0x30
        bool _IsCallEndSE_k__BackingField; // 0x31
        bool _IsStartAnimation_k__BackingField; // 0x32
        char pad_33[0x5];
    }; // Size: 0x38

    class GuiPanelScoreTotal__ {
    }; // Size: 0x0

    class PanelScoreTotalSet : public chainsaw::Cp1021GameClearResultGuiBehavior::PanelSetBase {
    public:
        chainsaw::Cp1021GameClearResultGuiBehavior::GuiPanelScoreTotal__* _PanelCounts; // 0x10
        System::Nullable_1_System::Int32_ _SetScore; // 0x18
        char pad_30[0x8];
    }; // Size: 0x38

    class PanelHighScoreSet : public chainsaw::Cp1021GameClearResultGuiBehavior::PanelCountSetBase {
    }; // Size: 0x18

    class GuiPanelRank : public chainsaw::Cp1021GameClearResultGuiBehavior::GuiPanelBase {
    public:
        via::gui::Panel* _PanelRank; // 0x28
        int32_t _NextRank; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class GuiPanelRank__ {
    }; // Size: 0x0

    class PanelRankSetSet : public chainsaw::Cp1021GameClearResultGuiBehavior::PanelSetBase {
    public:
        chainsaw::Cp1021GameClearResultGuiBehavior::GuiPanelRank__* _PanelCounts; // 0x10
    }; // Size: 0x18

    class PanelBgImageColor : public via::clr::ManagedObject {
    public:
        via::gui::Panel* _PanelRoot; // 0x10
        via::gui::Texture* _TextureImage; // 0x18
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        System::Action_1_chainsaw::Cp1021GameClearResultGuiBehavior::NextKind_* OnDecided; // 0x10
        int32_t KillCount; // 0x18
        int32_t ComboCount; // 0x1c
        float Timer; // 0x20
        int32_t TimeBonusBaseScore; // 0x24
        int32_t TimeBonusScore; // 0x28
        int32_t GameScore; // 0x2c
        chainsaw::SimpleAntiMemoryCheatInteger* TotalScore; // 0x30
        int32_t HighScore; // 0x38
        int32_t Rank; // 0x3c
        int32_t Stage; // 0x40
        int32_t PlChara; // 0x44
        int32_t PlCostumeId; // 0x48
        char pad_4c[0x4];
    }; // Size: 0x50

    class MainPlayState__ {
    }; // Size: 0x0

    class LayoutsPanelState__ {
    }; // Size: 0x0

    class RankPlayState__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class NextKind__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RankPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LayoutsPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NextKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MainPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    System::Guid _MsgIdCountCommon; // 0x1f0
    System::Guid _MsgIdScoreBonusTime_TimerScore; // 0x210
    System::Guid _MsgIdScoreCommon; // 0x230
    via::gui::Panel* _Main; // 0x250
    via::gui::Panel* _PanelLayouts; // 0x258
    via::gui::Panel__* _PanelLayoutArray; // 0x260
    chainsaw::Cp1021GameClearResultGuiBehavior::PanelKillSet* _PanelKillSet; // 0x268
    chainsaw::Cp1021GameClearResultGuiBehavior::PanelComboMaxSet* _PanelComboMaxSet; // 0x270
    chainsaw::Cp1021GameClearResultGuiBehavior::PanelScoreBaseSet* _PanelScoreBaseSet; // 0x278
    chainsaw::Cp1021GameClearResultGuiBehavior::PanelScoreBonusTimeSet* _PanelScoreBonusTimeSet; // 0x280
    chainsaw::Cp1021GameClearResultGuiBehavior::PanelScoreTotalSet* _PanelScoreTotalSet; // 0x288
    chainsaw::Cp1021GameClearResultGuiBehavior::PanelHighScoreSet* _PanelHighScoreSet; // 0x290
    chainsaw::Cp1021GameClearResultGuiBehavior::PanelRankSetSet* _PanelRankSetSet; // 0x298
    chainsaw::Cp1021GameClearResultGuiBehavior::PanelBgImageColor* _PanelBgImageColor; // 0x2a0
    bool _bHighScoreUpdate; // 0x2a8
    char pad_2a9[0x3];
    int32_t _LayoutPenelState; // 0x2ac
    int32_t _NextKind; // 0x2b0
    char pad_2b4[0x4];
    System::Collections::Generic::List_1_System::String_* _UnlockNoticeList; // 0x2b8
    chainsaw::Cp1021RankingScoreRegisterFlow* _ScoreRegisterFlow; // 0x2c0
}; // Size: 0x2c8
#pragma pack(pop)
