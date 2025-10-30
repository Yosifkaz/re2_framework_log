#pragma once
#include "..\System\Enum.hpp"
#include "..\share\GameStateBase.hpp"
#include "..\share\GameStateArgument.hpp"
class System::Type;
#pragma pack(push, 1)
class chainsaw::GameStateEnding_CP11 : public share::GameStateBase {
public:
    class Argument : public share::GameStateArgument {
    }; // Size: 0x10

    class __c {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Type* _ExitRouteOnReset_k__BackingField; // 0x60
    int32_t _CurrPhase_k__BackingField; // 0x68
    char pad_6c[0x4];
    chainsaw::GameStateEnding_CP11::Argument* _StateArgument; // 0x70
}; // Size: 0x78
#pragma pack(pop)
