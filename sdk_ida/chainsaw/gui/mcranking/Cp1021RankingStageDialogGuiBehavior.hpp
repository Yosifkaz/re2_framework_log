#pragma once
#include "..\..\ChainsawGuiCloseParamBase.hpp"
#include "..\..\Cp1021GuiBehaviorBase.hpp"
#include "..\..\Cp1021GuiOpenParam.hpp"
class System::Action_1_chainsaw::MercenariesDefine::StageKind_;
class System::Action;
class via::gui::ScrollList;
class via::gui::Panel;
class via::gui::Text;
class System::Collections::Generic::List_1_chainsaw::MercenariesDefine::StageKind_;
#pragma pack(push, 1)
class chainsaw::gui::mcranking::Cp1021RankingStageDialogGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        int32_t InitialSelectStage; // 0x10
        char pad_14[0x4];
        System::Action_1_chainsaw::MercenariesDefine::StageKind_* CallbackOnDecided; // 0x18
        System::Action* CallbackOnCanceled; // 0x20
        System::Action* CallbackOnClosed; // 0x28
    }; // Size: 0x30

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    char pad_1e9[0x7];
    chainsaw::gui::mcranking::Cp1021RankingStageDialogGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    System::Collections::Generic::List_1_chainsaw::MercenariesDefine::StageKind_* _UnlockStageList; // 0x1f8
    via::gui::Text* _TitleText; // 0x200
    via::gui::Panel* _ButtonPanel; // 0x208
    via::gui::ScrollList* _StageList; // 0x210
}; // Size: 0x218
#pragma pack(pop)
