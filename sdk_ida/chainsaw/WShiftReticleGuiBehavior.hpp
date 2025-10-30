#pragma once
#include "..\System\Enum.hpp"
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::WShiftReticleGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        bool HasTarget; // 0x10
    }; // Size: 0x11

    class PanelState__ {
    }; // Size: 0x0

    class PanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _HasTarget_k__BackingField; // 0x1e8
    bool _HasUpdateRequest_k__BackingField; // 0x1e9
    char pad_1ea[0x6];
    via::gui::Panel* _TargetPanel_k__BackingField; // 0x1f0
    chainsaw::WShiftReticleGuiBehavior::OpenParam* _OpenParam; // 0x1f8
}; // Size: 0x200
#pragma pack(pop)
