#pragma once
#include "..\share\GameStateArgument.hpp"
#include "..\System\Enum.hpp"
#include "..\share\GameStateBase.hpp"
class System::Action;
class chainsaw::GameStateEnding;
class System::Type;
#pragma pack(push, 1)
class chainsaw::GameStateEnding : public share::GameStateBase {
public:
    class Argument : public share::GameStateArgument {
    }; // Size: 0x10

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::GameStateEnding* __4__this; // 0x10
        System::Action* _callbackOnStartClose; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass34_1 {
    public:
        char pad_0[0x10];
        int32_t finalRank; // 0x10
    }; // Size: 0x14

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t GameClearResultEventMovieID; // 0x60
    char pad_64[0x4];
    System::Type* _ExitRouteOnReset_k__BackingField; // 0x68
    int32_t _CurrPhase_k__BackingField; // 0x70
    char pad_74[0x4];
    chainsaw::GameStateEnding::Argument* _StateArgument; // 0x78
}; // Size: 0x80
#pragma pack(pop)
