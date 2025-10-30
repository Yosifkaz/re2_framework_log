#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class via::gui::Panel;
class System::Action_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::DangerHudBaseGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class GlowPanel : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
    }; // Size: 0x18

    class OpenBaseParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        float _RemainingDisplayTime_k__BackingField; // 0x10
    }; // Size: 0x14

    class BaseStep__ {
    }; // Size: 0x0

    class BaseStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrBaseStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::DangerHudBaseGuiBehavior::GlowPanel* _GlowPanel; // 0x1f0
    System::Action_1_System::Int32_* onColorStreangthChanged; // 0x1f8
    float RemainingDisplayTime; // 0x200
    bool IsDamageHudProhabit; // 0x204
    char pad_205[0x3];
}; // Size: 0x208
#pragma pack(pop)
