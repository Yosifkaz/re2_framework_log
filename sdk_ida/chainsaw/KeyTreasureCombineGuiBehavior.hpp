#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class chainsaw::gui::CombineGuideGui;
class chainsaw::gui::CombineDescriptionGui;
class chainsaw::gui::CombineJewelSlotsGui;
class chainsaw::gui::CombineCaptionGui;
class chainsaw::gui::CombinableTreasureInfoGui;
#pragma pack(push, 1)
class chainsaw::KeyTreasureCombineGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::KeyTreasureCombineGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    chainsaw::gui::CombineDescriptionGui* _DescriptionGui; // 0x1f8
    chainsaw::gui::CombineGuideGui* _CombineGuideGui; // 0x200
    chainsaw::gui::CombineJewelSlotsGui* _SlotsGui; // 0x208
    chainsaw::gui::CombineCaptionGui* _CaptionGui; // 0x210
    chainsaw::gui::CombinableTreasureInfoGui* _InfoGui; // 0x218
}; // Size: 0x220
#pragma pack(pop)
