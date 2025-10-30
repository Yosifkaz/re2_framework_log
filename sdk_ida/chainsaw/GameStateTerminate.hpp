#pragma once
#include "..\System\Enum.hpp"
#include "..\share\GameStateBase.hpp"
class System::Type;
#pragma pack(push, 1)
class chainsaw::GameStateTerminate : public share::GameStateBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Type* _ExitRouteOnReset_k__BackingField; // 0x60
    int32_t ModePhase; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
