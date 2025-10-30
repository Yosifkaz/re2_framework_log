#pragma once
#include "..\share\GameStateBase.hpp"
#include "..\System\Enum.hpp"
#include "..\share\GameStateArgument.hpp"
class System::Type;
class System::Collections::Generic::List_1_chainsaw::GuiSceneFolderKind_;
#pragma pack(push, 1)
class chainsaw::GameStateEndingSetup : public share::GameStateBase {
public:
    class Argument : public share::GameStateArgument {
    }; // Size: 0x10

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::GuiSceneFolderKind_* ActivateGuiSceneFolderKinds; // 0x60
    System::Type* _ExitRouteOnReset_k__BackingField; // 0x68
    int32_t _CurrPhase_k__BackingField; // 0x70
    char pad_74[0x4];
    chainsaw::GameStateEndingSetup::Argument* _StateArgument; // 0x78
}; // Size: 0x80
#pragma pack(pop)
