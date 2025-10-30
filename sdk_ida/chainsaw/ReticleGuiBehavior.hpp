#pragma once
#include ".\GuiOpenParamBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class chainsaw::Arms;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::ReticleGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class ZoomGui : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* RootPanel; // 0x10
        via::gui::Text* ButtonText; // 0x18
        via::gui::Text* ZoomText; // 0x20
    }; // Size: 0x28

    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        chainsaw::Arms* CurrArms; // 0x10
        int32_t WeaponID; // 0x18
        float ConcentrateRatio; // 0x1c
        float DispTimeSec; // 0x20
        int32_t CurrentZoomLevel; // 0x24
        bool IsEquipMineSocket; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float ConcentrateAnimFrameNum; // 0x1e8
    int32_t optionColorID; // 0x1ec
    int32_t _CurrStep_k__BackingField; // 0x1f0
    int32_t _CurrTargetWeaponID_k__BackingField; // 0x1f4
    int32_t _PrevTargetWeaponID_k__BackingField; // 0x1f8
    float _CurrConcentrateRatio_k__BackingField; // 0x1fc
    float _PrevConcentrateRatio_k__BackingField; // 0x200
    float _RemainingDisplayTimeSec_k__BackingField; // 0x204
    bool IsDispScopeMagnificate; // 0x208
    bool _CurrIsEquipMineSocket_k__BackingField; // 0x209
    bool _PrevIsEquipMineSocket_k__BackingField; // 0x20a
    char pad_20b[0x5];
    via::gui::Panel* ColorPanel; // 0x210
    via::gui::Panel* TypePanel; // 0x218
    via::gui::Panel* CurrWeaponPanel; // 0x220
    via::gui::Panel* TYPE00Panel; // 0x228
    via::gui::Panel* TYPE01Panel; // 0x230
    via::gui::Panel* TYPE02Panel; // 0x238
    via::gui::Panel* TYPE04Panel; // 0x240
    via::gui::Panel* TYPE05Panel; // 0x248
    via::gui::Panel* TYPE06Panel; // 0x250
    via::gui::Panel* TYPE07Panel; // 0x258
    via::gui::Panel* TYPE08Panel; // 0x260
    via::gui::Panel* TYPE09Panel; // 0x268
    via::gui::Panel* TYPE10Panel; // 0x270
    via::gui::Panel* TYPE90Panel; // 0x278
    chainsaw::ReticleGuiBehavior::OpenParam* _OpenParam; // 0x280
    chainsaw::ReticleGuiBehavior::ZoomGui* zoomGui; // 0x288
}; // Size: 0x290
#pragma pack(pop)
