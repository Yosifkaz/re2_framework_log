#pragma once
#include "..\System\Enum.hpp"
#include "..\share\GameStateBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\share\GameStateArgument.hpp"
class System::Type;
#pragma pack(push, 1)
class chainsaw::GameStateInGameInterlude : public share::GameStateBase {
public:
    class Interludable : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Argument : public share::GameStateArgument {
    public:
        chainsaw::GameStateInGameInterlude::Interludable* Interluder; // 0x10
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Type* _ExitRouteOnReset_k__BackingField; // 0x60
    int32_t StatePhase; // 0x68
    char pad_6c[0x4];
    chainsaw::GameStateInGameInterlude::Argument* CurrentArgument; // 0x70
}; // Size: 0x78
#pragma pack(pop)
