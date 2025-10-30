#pragma once
#include ".\HudShaderBaseGuiBehavior.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
#include ".\GuiCloseParamBase.hpp"
class chainsaw::gui::RemainingBulletSlotGui;
#pragma pack(push, 1)
class chainsaw::RemainingBulletGuiBehavior : public chainsaw::HudShaderBaseGuiBehavior {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t ItemId; // 0x10
        float DispTime; // 0x14
        int32_t CurrentAmmoCount; // 0x18
        int32_t CurrentAmmoMax; // 0x1c
        int32_t CurrentAmmoSum; // 0x20
        int32_t TacticalAmmoCount; // 0x24
        int32_t Durability; // 0x28
        bool IsBulletFull; // 0x2c
        char pad_2d[0x3];
        int32_t WeaponCustomParts; // 0x30
        bool IsHold; // 0x34
        bool IsEnableEquipMineSocket; // 0x35
        bool IsEquipMineSocket; // 0x36
        char pad_37[0x1];
        int32_t SocketSum; // 0x38
        bool IsEquipKnife; // 0x3c
        char pad_3d[0x3];
    }; // Size: 0x40

    class OpenParam01 : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t VehicleType; // 0x10
        int32_t CurrentAmmoCount; // 0x14
        int32_t CurrentAmmoMax; // 0x18
    }; // Size: 0x1c

    class OpenParam02 : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t AmmoSum; // 0x10
    }; // Size: 0x14

    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class VehicleType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VehicleType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1f0
    float _RemainingDisplayTimeSec_k__BackingField; // 0x1f4
    chainsaw::gui::RemainingBulletSlotGui* _SlotGuiCol; // 0x1f8
    chainsaw::gui::RemainingBulletSlotGui* _SlotGuiOrg; // 0x200
}; // Size: 0x208
#pragma pack(pop)
