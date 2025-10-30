#pragma once
#include "..\share\GameStateArgument.hpp"
#include "..\System\Enum.hpp"
#include "..\share\GameStateBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GuiSceneFolderKind_;
class System::Type;
#pragma pack(push, 1)
class chainsaw::GameStateIngameSetup : public share::GameStateBase {
public:
    class Argument : public share::GameStateArgument {
    public:
        bool IsDifficultyChanged; // 0x10
        char pad_11[0x3];
        int32_t Difficulty; // 0x14
        bool StartFromGameIntent; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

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
    bool LoadingGuiCompleted; // 0x6c
    bool ExecCampaignBootSequence; // 0x6d
    char pad_6e[0x2];
    System::Collections::Generic::List_1_chainsaw::GuiSceneFolderKind_* _TargetGuiSceneFolderList; // 0x70
    bool _DisconnectedSession; // 0x78
    char pad_79[0x7];
    chainsaw::GameStateIngameSetup::Argument* _CurrentArgument; // 0x80
    int32_t _CameraSetupWaitCount; // 0x88
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
