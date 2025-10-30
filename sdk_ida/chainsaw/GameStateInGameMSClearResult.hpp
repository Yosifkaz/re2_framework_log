#pragma once
#include "..\share\GameStateBase.hpp"
#include "..\share\GameStateArgument.hpp"
class chainsaw::gui::GameOverReasonElement;
class System::Type;
#pragma pack(push, 1)
class chainsaw::GameStateInGameMSClearResult : public share::GameStateBase {
public:
    class MSClearResultStateArgument : public share::GameStateArgument {
    public:
        int32_t GuiGameOverKind; // 0x10
        char pad_14[0x4];
        chainsaw::gui::GameOverReasonElement* Reason; // 0x18
    }; // Size: 0x20

    System::Type* _ExitRouteOnReset_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)
