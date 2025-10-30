#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\NPCHudBaseGuiBehavior.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class via::gui::Panel;
class via::gui::Text;
class System::String;
class System::Collections::Generic::Dictionary_2_chainsaw::GuiNPCDefinition::GuiNPCState_System::Guid_;
#pragma pack(push, 1)
class chainsaw::PartnerStatusGuiBehavior : public chainsaw::NPCHudBaseGuiBehavior {
public:
    class Parts : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* RootPanel; // 0x10
    }; // Size: 0x18

    class StatusGui : public chainsaw::PartnerStatusGuiBehavior::Parts {
    public:
        System::String* STATE_ICON_ALONE; // 0x18
        System::String* STATE_ICON_KIDNAP; // 0x20
        System::String* STATE_ICON_CAUTION; // 0x28
        System::String* STATE_ICON_TRAP; // 0x30
        via::gui::Panel* MainText00Panel; // 0x38
        via::gui::Text* MainText00Text; // 0x40
        int32_t _CurrState_k__BackingField; // 0x48
        char pad_4c[0x4];
        System::Collections::Generic::Dictionary_2_chainsaw::GuiNPCDefinition::GuiNPCState_System::Guid_* MsgDic; // 0x50
    }; // Size: 0x58

    class RulerGui : public chainsaw::PartnerStatusGuiBehavior::Parts {
    public:
        via::gui::Panel* PartnerDistancePanel; // 0x18
        via::gui::Panel* GaugeAllPanel; // 0x20
        via::gui::Panel* GaugePanel; // 0x28
        via::gui::Panel* GaugeDistancePanel; // 0x30
    }; // Size: 0x38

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

    int32_t _CurrStep_k__BackingField; // 0x200
    char pad_204[0x4];
    System::Guid _MSG_ALONE; // 0x208
    System::Guid _MSG_KIDNAP; // 0x228
    chainsaw::PartnerStatusGuiBehavior::OpenParam* _OpenParam; // 0x248
    chainsaw::PartnerStatusGuiBehavior::StatusGui* statusGui; // 0x250
    chainsaw::PartnerStatusGuiBehavior::RulerGui* Ruler; // 0x258
    chainsaw::PartnerStatusGuiBehavior::StatusGui* statusGuiColor; // 0x260
    chainsaw::PartnerStatusGuiBehavior::RulerGui* RulerColor; // 0x268
    bool IsFirstOpen; // 0x270
    char pad_271[0x7];
}; // Size: 0x278
#pragma pack(pop)
