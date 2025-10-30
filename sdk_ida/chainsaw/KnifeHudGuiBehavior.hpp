#pragma once
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\HudShaderBaseGuiBehavior.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class chainsaw::KnifeGaugeControlGui;
class via::gui::Text;
class System::String;
class via::gui::Texture;
class chainsaw::GuiLifeTimer;
class via::gui::Panel;
class chainsaw::CsInventoryController;
class chainsaw::KnifeGuiParamHolder;
class System::Action_2_chainsaw::KnifeHudGuiBehavior::Diagnosis_chainsaw::KnifeHudGuiBehavior::Diagnosis_;
#pragma pack(push, 1)
class chainsaw::KnifeHudGuiBehavior : public chainsaw::HudShaderBaseGuiBehavior {
public:
    class Diagnosis : public chainsaw::AppObjectBase {
    public:
        int32_t _DiagState_k__BackingField; // 0x10
        float _DiagDurabilityPercent; // 0x14
        int32_t _DiagDurabilityLevel; // 0x18
        int32_t _Weapon_k__BackingField; // 0x1c
    }; // Size: 0x20

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        float DispTime; // 0x10
    }; // Size: 0x14

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class KnifeDurabilityState__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class KnifeDurabilityState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_DEFAULT; // 0x1f0
    System::String* STATE_BREAK; // 0x1f8
    System::String* STATE_BREAK_TO_NONE; // 0x200
    System::String* STATE_NONE; // 0x208
    int32_t _CurrStep_k__BackingField; // 0x210
    char pad_214[0x4];
    chainsaw::KnifeHudGuiBehavior::Diagnosis* _CurrDiagnosis_k__BackingField; // 0x218
    chainsaw::GuiLifeTimer* LifeTimer; // 0x220
    chainsaw::KnifeHudGuiBehavior::OpenParam* _OpenParam; // 0x228
    via::gui::Panel* _OrgPanel; // 0x230
    via::gui::Panel* _ColorPanel; // 0x238
    via::gui::Panel* _GaugePanel; // 0x240
    via::gui::Panel* _GaugePanel_Color; // 0x248
    via::gui::Texture* _OrgTexPanel; // 0x250
    via::gui::Texture* _OrgTexBasePanel; // 0x258
    via::gui::Texture* _TexPanel_Color; // 0x260
    via::gui::Texture* _TexBasePanel_Color; // 0x268
    via::gui::Texture* _OrgBreakTexPanel; // 0x270
    via::gui::Texture* _BreakTexPanel_Color; // 0x278
    via::gui::Texture* _OrgBreakTex_FPanel; // 0x280
    via::gui::Texture* _BreakTex_FPanel_Color; // 0x288
    via::gui::Panel* _OrgKnifeNumPanel; // 0x290
    via::gui::Panel* _KnifeNumPanel_Color; // 0x298
    via::gui::Text* _OrgKnifeNumText; // 0x2a0
    via::gui::Text* _KnifeNumText_Color; // 0x2a8
    chainsaw::KnifeGaugeControlGui* _OrgKnifeGaugeGuiControl_k__BackingField; // 0x2b0
    chainsaw::KnifeGaugeControlGui* KnifeGaugeGuiControl_Color; // 0x2b8
    chainsaw::CsInventoryController* _InventoryController; // 0x2c0
    chainsaw::KnifeGuiParamHolder* _ParamHolder; // 0x2c8
    bool isFirstOpen; // 0x2d0
    char pad_2d1[0x7];
    System::Action_2_chainsaw::KnifeHudGuiBehavior::Diagnosis_chainsaw::KnifeHudGuiBehavior::Diagnosis_* onKnifeStateChanged; // 0x2d8
    bool _IsInfinite; // 0x2e0
    char pad_2e1[0x7];
}; // Size: 0x2e8
#pragma pack(pop)
