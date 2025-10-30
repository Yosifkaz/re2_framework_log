#pragma once
#include ".\PopupGuiStateBase.hpp"
class via::gui::Panel;
class chainsaw::gui::HoldGaugeGui;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::DispFileState : public chainsaw::gui::PopupGuiStateBase {
public:
    chainsaw::gui::HoldGaugeGui* _HoldGaugeGui; // 0x20
    via::gui::Panel* TexControlPanel; // 0x28
    via::gui::Panel* GuidePanel; // 0x30
    via::gui::Text* NameText; // 0x38
    float RemainingDisplayTimeSec; // 0x40
    int32_t CurrInputTarget; // 0x44
    int32_t TargetFileID; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
