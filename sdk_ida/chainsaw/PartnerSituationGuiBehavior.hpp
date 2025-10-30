#pragma once
#include ".\NPCHudBaseGuiBehavior.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::PartnerSituationGuiBehavior : public chainsaw::NPCHudBaseGuiBehavior {
public:
    class PartsBase : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* RootPanel; // 0x10
    }; // Size: 0x18

    class ActionParts : public chainsaw::PartnerSituationGuiBehavior::PartsBase {
    }; // Size: 0x18

    class GuideParts : public chainsaw::PartnerSituationGuiBehavior::PartsBase {
    }; // Size: 0x18

    class PartsControl : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* RootPanel; // 0x10
        chainsaw::PartnerSituationGuiBehavior::ActionParts* _ActionParts; // 0x18
        chainsaw::PartnerSituationGuiBehavior::GuideParts* _GuideParts; // 0x20
    }; // Size: 0x28

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t _NPCSituationParam_k__BackingField; // 0x10
    }; // Size: 0x14

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x200
    char pad_204[0x4];
    chainsaw::PartnerSituationGuiBehavior::OpenParam* _OpenParam; // 0x208
    chainsaw::PartnerSituationGuiBehavior::PartsControl* _PartsControl; // 0x210
    chainsaw::PartnerSituationGuiBehavior::PartsControl* _PartsControlColor; // 0x218
    int32_t _CurrState_k__BackingField; // 0x220
    char pad_224[0x4];
}; // Size: 0x228
#pragma pack(pop)
