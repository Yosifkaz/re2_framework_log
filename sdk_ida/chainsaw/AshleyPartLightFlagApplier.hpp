#pragma once
#include "..\System\Guid.hpp"
#include ".\LightFlagApplier.hpp"
#pragma pack(push, 1)
class chainsaw::AshleyPartLightFlagApplier : public chainsaw::LightFlagApplier {
public:
    System::Guid _CanteraFlag; // 0x70
}; // Size: 0x90
#pragma pack(pop)
