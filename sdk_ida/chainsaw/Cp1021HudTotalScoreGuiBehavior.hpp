#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\Cp1021GuiBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "gui\DrumRollGui.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\Cp1021GuiOpenParam.hpp"
class via::gui::Text;
class System::Action_1_System::Int32_;
class System::Func_1_System::Int32_;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::Cp1021HudTotalScoreGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        System::Func_1_System::Int32_* getTotalScore; // 0x10
        System::Func_1_System::Int32_* getHighScore; // 0x18
    }; // Size: 0x20

    class DrumRollGui_1021 : public chainsaw::gui::DrumRollGui {
    public:
    }; // Size: 0x68

    class PanelHighScoreNum : public via::clr::ManagedObject {
    public:
        via::gui::Panel* _PanelRoot; // 0x10
        via::gui::Text* _TextNumMask; // 0x18
        via::gui::Text* _TextNum; // 0x20
        System::Guid _MessageID; // 0x28
    }; // Size: 0x48

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class MainPlayState__ {
    }; // Size: 0x0

    class ScoreEffPlayState__ {
    }; // Size: 0x0

    class ScoreNumPlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ScoreNumPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MainPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ScoreEffPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    bool _IsUpdateHighScore_k__BackingField; // 0x1f0
    bool _IsFinishedStateUpdateHighScore_k__BackingField; // 0x1f1
    char pad_1f2[0x6];
    chainsaw::Cp1021HudTotalScoreGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    via::gui::Panel* _Main; // 0x200
    via::gui::Panel* _PanelEff; // 0x208
    via::gui::Text* _TextEffNum; // 0x210
    via::gui::Panel* _PanelNum; // 0x218
    chainsaw::Cp1021HudTotalScoreGuiBehavior::DrumRollGui_1021* _DrumRoll; // 0x220
    via::gui::Panel* _PanelHighScore; // 0x228
    via::gui::Panel* _PanelHighScoreTitle; // 0x230
    chainsaw::Cp1021HudTotalScoreGuiBehavior::PanelHighScoreNum* _PanelHighScoreNum; // 0x238
    int32_t _CurScore; // 0x240
    char pad_244[0x4];
}; // Size: 0x248
#pragma pack(pop)
