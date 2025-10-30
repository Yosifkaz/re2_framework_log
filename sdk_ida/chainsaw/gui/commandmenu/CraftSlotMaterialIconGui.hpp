#pragma once
#include "..\AppGuiObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class via::gui::Texture;
class via::gui::Panel;
class via::gui::Text;
class chainsaw::gui::CommonDurabilityGaugeGui;
#pragma pack(push, 1)
class chainsaw::gui::commandmenu::CraftSlotMaterialIconGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RootStateType__ {
    }; // Size: 0x0

    class RootStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::CommonDurabilityGaugeGui* _DurabilityGaugeGui; // 0x18
    via::gui::Text* _RequiredNumText; // 0x20
    via::gui::Text* _HasNumText; // 0x28
    via::gui::Texture* _IconTex; // 0x30
}; // Size: 0x38
#pragma pack(pop)
