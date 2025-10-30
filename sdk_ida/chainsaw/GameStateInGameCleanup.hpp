#pragma once
#include "..\System\Enum.hpp"
#include "..\share\GameStateBase.hpp"
#include "..\share\GameStateArgument.hpp"
class System::Type;
#pragma pack(push, 1)
class chainsaw::GameStateInGameCleanup : public share::GameStateBase {
public:
    class Argument : public share::GameStateArgument {
    public:
        bool Reset; // 0x10
        char pad_11[0x7];
        System::Type* NextState; // 0x18
        bool IsFromEnding; // 0x20
        bool IsDifficultyChanged; // 0x21
        char pad_22[0x2];
        int32_t Difficulty; // 0x24
    }; // Size: 0x28

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Type* _ExitRouteOnReset_k__BackingField; // 0x60
    int32_t _CurrPhase_k__BackingField; // 0x68
    char pad_6c[0x4];
    chainsaw::GameStateInGameCleanup::Argument* NextStateSpecifier; // 0x70
}; // Size: 0x78
#pragma pack(pop)
