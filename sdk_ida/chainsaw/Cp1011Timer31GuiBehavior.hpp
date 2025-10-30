#pragma once
#include ".\VehicleGuiBaseBehavior.hpp"
class chainsaw::VehicleGuiDefinition;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::Cp1011Timer31GuiBehavior : public chainsaw::VehicleGuiBaseBehavior {
public:
    float Rate60End; // 0x210
    float Rate40End; // 0x214
    chainsaw::VehicleGuiDefinition* _VehicleGuiColor; // 0x218
    via::gui::Panel* _BlinkOncePanel; // 0x220
    via::gui::Panel* _BlinkAlwaysPanel; // 0x228
}; // Size: 0x230
#pragma pack(pop)
