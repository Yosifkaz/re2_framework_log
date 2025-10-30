#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\NPCHudBaseGuiBehavior.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class via::gui::Panel;
class System::String;
#pragma pack(push, 1)
class chainsaw::PartnerCha3HudGuiBehavior : public chainsaw::NPCHudBaseGuiBehavior {
public:
    class PartsBase : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* RootPanel; // 0x10
    }; // Size: 0x18

    class ActionParts : public chainsaw::PartnerCha3HudGuiBehavior::PartsBase {
    public:
        System::String* RELOAD; // 0x18
        System::String* RELOAD_NOTICE; // 0x20
        System::String* NOTICE; // 0x28
        System::String* NOTICE_RELOAD; // 0x30
    }; // Size: 0x38

    class GuideParts : public chainsaw::PartnerCha3HudGuiBehavior::PartsBase {
    }; // Size: 0x18

    class PartsControl : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* RootPanel; // 0x10
        chainsaw::PartnerCha3HudGuiBehavior::ActionParts* _ActionParts; // 0x18
        chainsaw::PartnerCha3HudGuiBehavior::GuideParts* _GuideParts; // 0x20
    }; // Size: 0x28

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t _HudType_k__BackingField; // 0x10
    }; // Size: 0x14

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x200
    char pad_204[0x4];
    System::Guid _ReloadMsg; // 0x208
    chainsaw::PartnerCha3HudGuiBehavior::PartsControl* _PartsControlColor; // 0x228
    int32_t _CurrState_k__BackingField; // 0x230
    char pad_234[0x4];
}; // Size: 0x238
#pragma pack(pop)
