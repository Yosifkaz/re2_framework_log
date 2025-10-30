#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::fluidflock::FluidFlockSimulationModelBase : public via::Component {
public:
    class SimulationMethod__ {
    }; // Size: 0x0

    class NeiborSearchMethod__ {
    }; // Size: 0x0

    class NeiborSearchMethod : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SimulationMethod : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x68];
}; // Size: 0x98
#pragma pack(pop)
