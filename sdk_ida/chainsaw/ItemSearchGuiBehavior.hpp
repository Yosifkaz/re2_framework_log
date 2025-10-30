#pragma once
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\GuiCloseParamBase.hpp"
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::ItemSearchGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        int32_t ItemId; // 0x10
    }; // Size: 0x14

    class Step__ {
    }; // Size: 0x0

    class StateType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _TargetItemId_k__BackingField; // 0x1ec
    via::gui::Text* _NameText; // 0x1f0
    via::gui::Panel* _CaptionPanel; // 0x1f8
    via::gui::Text* _CaptionText; // 0x200
    via::gui::Panel* _RarityPanel; // 0x208
    via::gui::Text* _RarityText; // 0x210
    via::gui::Text* _GuideText; // 0x218
}; // Size: 0x220
#pragma pack(pop)
