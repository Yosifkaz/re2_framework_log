#pragma once
#include "..\..\System\Enum.hpp"
#include "..\AppObjectBase.hpp"
#include ".\AppGuiObjectBase.hpp"
class via::gui::Panel;
class via::gui::Text;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::gui::RemainingBulletSlotGui : public chainsaw::AppObjectBase {
public:
    class TacticalSlotGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
        via::gui::Text* _NumText; // 0x18
    }; // Size: 0x20

    class VehicleWeaponUVSPatterns : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class BgPlayState__ {
    }; // Size: 0x0

    class BgPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t dispBG_UI; // 0x10
    char pad_14[0x4];
    via::gui::Panel* _RootPanel; // 0x18
    via::gui::Panel* _ButtonPanel; // 0x20
    via::gui::Panel* _WeaponPanel; // 0x28
    via::gui::Panel* _WeaponColorPanel; // 0x30
    via::gui::Panel* _AmmoColorPanel; // 0x38
    via::gui::Panel* _GaugePanel; // 0x40
    via::gui::Panel* _NumPanel; // 0x48
    via::gui::Panel* _NumPosPanel; // 0x50
    via::gui::Panel* _BgPanel; // 0x58
    via::gui::Texture* _IconTex; // 0x60
    via::gui::Texture* _IconBaseTex; // 0x68
    via::gui::Text* _AmmoMagText; // 0x70
    via::gui::Text* _AmmoSumText; // 0x78
    via::gui::Text* _ThrowingNumText; // 0x80
    via::gui::Panel* _AmmoIconPanel; // 0x88
    via::gui::Texture* _AmmoIconTex; // 0x90
    via::gui::Panel* _SocketPanel; // 0x98
    via::gui::Panel* _SocketColorPanel; // 0xa0
    via::gui::Panel* _SocketGuidePanel; // 0xa8
    via::gui::Text* _SocketNumText; // 0xb0
    via::gui::Text* _SocketGuideText; // 0xb8
    chainsaw::gui::RemainingBulletSlotGui::TacticalSlotGui* _TacticalSlotGui; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
