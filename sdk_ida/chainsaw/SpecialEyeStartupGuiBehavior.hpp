#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class System::Action;
class via::gui::Texture__;
class via::gui::Panel;
class via::gui::Scale9Grid__;
#pragma pack(push, 1)
class chainsaw::SpecialEyeStartupGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class PanelGrid : public via::clr::ManagedObject {
    public:
        via::gui::Panel* PanelGridControl; // 0x10
        via::gui::Panel* PanelScale2; // 0x18
        via::gui::Scale9Grid__* Scale9Grids; // 0x20
        via::gui::Texture__* Textures; // 0x28
    }; // Size: 0x30

    class PanelGrid__ {
    }; // Size: 0x0

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action* OnOpened; // 0x10
        System::Action* OnClosed; // 0x18
    }; // Size: 0x20

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    bool _IsGameOver_k__BackingField; // 0x1ec
    bool _IsCallStartSE_k__BackingField; // 0x1ed
    char pad_1ee[0x2];
    chainsaw::SpecialEyeStartupGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    chainsaw::SpecialEyeStartupGuiBehavior::PanelGrid__* _PanelGrids; // 0x1f8
    via::gui::Panel* _PanelGridRScale; // 0x200
}; // Size: 0x208
#pragma pack(pop)
