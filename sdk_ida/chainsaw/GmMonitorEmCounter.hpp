#pragma once
#include "..\via\OBB.hpp"
#include ".\GmBase.hpp"
class chainsaw::PortrayalSettings;
class Param;
class via::gui::Panel;
class chainsaw::SoundContainerApp;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::GmMonitorEmCounter : public chainsaw::GmBase {
public:
    via::OBB Area; // 0x80
    char pad_ec[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0xf0
    chainsaw::SoundContainerApp* _Snd; // 0xf8
    via::gui::Panel* _UIMain; // 0x100
    via::gui::Panel* _UICount; // 0x108
    via::gui::Text* _UINumKil; // 0x110
    via::gui::Text* _UINumSuv; // 0x118
    via::gui::Text* _UINumDiff; // 0x120
    int32_t Rno1; // 0x128
    int32_t _Rno0; // 0x12c
}; // Size: 0x130
#pragma pack(pop)
