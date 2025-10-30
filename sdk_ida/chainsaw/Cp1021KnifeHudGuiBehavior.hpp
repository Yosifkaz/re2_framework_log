#pragma once
#include ".\KnifeHudGuiBehavior.hpp"
class via::uvsequence::UVSequenceResourceHolder;
class via::gui::Panel;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::Cp1021KnifeHudGuiBehavior : public chainsaw::KnifeHudGuiBehavior {
public:
    via::uvsequence::UVSequenceResourceHolder* _HoldDefaultUVSequence_k__BackingField; // 0x2e8
    uint32_t _HoldDefaultSequenceNo_k__BackingField; // 0x2f0
    char pad_2f4[0x4];
    via::uvsequence::UVSequenceResourceHolder* _OverwriteUVSequence; // 0x2f8
    via::gui::Panel* _PanelKnifeOrg; // 0x300
    via::gui::Panel* _PanelKnifeColor; // 0x308
    via::gui::Texture* _TextureBreakOrg; // 0x310
    via::gui::Texture* _TextureBreakColor; // 0x318
    via::gui::Texture* _TextureBreakFOrg; // 0x320
    via::gui::Texture* _TextureBreakFColor; // 0x328
    via::gui::Panel* _PanelGaugeKnifeOrg; // 0x330
    via::gui::Panel* _PanelGaugeKnifeColor; // 0x338
    via::gui::Panel* _PanelButtonColor; // 0x340
}; // Size: 0x348
#pragma pack(pop)
