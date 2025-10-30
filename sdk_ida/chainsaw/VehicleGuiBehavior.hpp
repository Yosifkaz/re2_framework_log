#pragma once
#include ".\VehicleGuiBaseBehavior.hpp"
class chainsaw::VehicleGuiDefinition;
#pragma pack(push, 1)
class chainsaw::VehicleGuiBehavior : public chainsaw::VehicleGuiBaseBehavior {
public:
    chainsaw::VehicleGuiDefinition* _VehicleGuiColor; // 0x210
    chainsaw::VehicleGuiDefinition* _VehicleGuiorg; // 0x218
}; // Size: 0x220
#pragma pack(pop)
