#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Text;
class via::gui::Panel;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::gui::WeaponShortcutHudSlotGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class TradeGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class TradeState__ {
        }; // Size: 0x0

        class TradeState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
        via::gui::Panel* _TradeExecPanel; // 0x18
    }; // Size: 0x20

    class SlotGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class AmmoGui : public chainsaw::gui::AppGuiObjectBase {
        public:
            class ColorState__ {
            }; // Size: 0x0

            class ColorState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            int32_t _CurrCount_k__BackingField; // 0x10
            int32_t _CurrMax_k__BackingField; // 0x14
            int32_t _CurrSum_k__BackingField; // 0x18
            bool _IsActive_k__BackingField; // 0x1c
            bool _IsInfinite_k__BackingField; // 0x1d
            char pad_1e[0x2];
            via::gui::Panel* _RootPanel; // 0x20
            via::gui::Panel* _ColorPanel; // 0x28
            via::gui::Text* _NumText; // 0x30
            via::gui::Text* _SumText; // 0x38
        }; // Size: 0x40

        class GaugeGui : public chainsaw::gui::AppGuiObjectBase {
        public:
            via::gui::Panel* _RootPanel; // 0x10
        }; // Size: 0x18

        class CursorGui : public chainsaw::gui::AppGuiObjectBase {
        public:
            class RootState__ {
            }; // Size: 0x0

            class RootState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            via::gui::Panel* _RootPanel; // 0x10
        }; // Size: 0x18

        class SlotCursorGui : public chainsaw::gui::AppGuiObjectBase {
        public:
            class RootState__ {
            }; // Size: 0x0

            class RootState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            via::gui::Panel* _RootPanel; // 0x10
        }; // Size: 0x18

        class SetGui : public chainsaw::gui::AppGuiObjectBase {
        public:
            class RootState__ {
            }; // Size: 0x0

            class RootState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            via::gui::Panel* _RootPanel; // 0x10
        }; // Size: 0x18

        class BgGui : public chainsaw::gui::AppGuiObjectBase {
        public:
            class PlayState__ {
            }; // Size: 0x0

            class PlayState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            int32_t dispBG_UI; // 0x10
            char pad_14[0x4];
            via::gui::Panel* _RootPanel; // 0x18
        }; // Size: 0x20

        class BtnPCGui : public chainsaw::gui::AppGuiObjectBase {
        public:
            via::gui::Panel* _RootPanel; // 0x10
            int32_t _Kind; // 0x18
            int32_t _Dir; // 0x1c
        }; // Size: 0x20

        class WeaponGui : public chainsaw::gui::AppGuiObjectBase {
        public:
            class RootState__ {
            }; // Size: 0x0

            class ColorPanelState__ {
            }; // Size: 0x0

            class RootState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            class ColorPanelState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            via::gui::Panel* _RootPanel; // 0x10
            via::gui::Panel* _ColorPanel; // 0x18
            via::gui::Texture* _IconTex; // 0x20
            via::gui::Texture* _IconBaseTex; // 0x28
        }; // Size: 0x30

        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
        chainsaw::gui::WeaponShortcutHudSlotGui::SlotGui::AmmoGui* _AmmoGui; // 0x18
        chainsaw::gui::WeaponShortcutHudSlotGui::SlotGui::WeaponGui* _WeaponGui; // 0x20
        chainsaw::gui::WeaponShortcutHudSlotGui::SlotGui::GaugeGui* _GaugeGui; // 0x28
        chainsaw::gui::WeaponShortcutHudSlotGui::SlotGui::CursorGui* _CursorGui; // 0x30
        chainsaw::gui::WeaponShortcutHudSlotGui::SlotGui::SlotCursorGui* _SlotCursorGui; // 0x38
        chainsaw::gui::WeaponShortcutHudSlotGui::SlotGui::SetGui* _SetGui; // 0x40
        chainsaw::gui::WeaponShortcutHudSlotGui::SlotGui::BgGui* _BgGui; // 0x48
        chainsaw::gui::WeaponShortcutHudSlotGui::SlotGui::BtnPCGui* _BtnPCGui; // 0x50
    }; // Size: 0x58

    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _SlotKind_k__BackingField; // 0x10
    char pad_14[0x4];
    via::gui::Panel* _RootPanel; // 0x18
    chainsaw::gui::WeaponShortcutHudSlotGui::SlotGui* _Slot; // 0x20
    chainsaw::gui::WeaponShortcutHudSlotGui::TradeGui* _TradeGui; // 0x28
}; // Size: 0x30
#pragma pack(pop)
