#pragma once
#include "..\System\Enum.hpp"
#include "..\share\GameStateBase.hpp"
#include "..\share\GameStateArgument.hpp"
class chainsaw::GameStateFirstPlay;
class System::Type;
class System::Action;
class System::Action_1_chainsaw::DialogDecidedResult_;
class chainsaw::SaveDataTransferringFlow;
class System::Action_1_System::Boolean_;
class chainsaw::BootBrightnessSettingFlow;
class chainsaw::RENETScrollDialogFlow;
#pragma pack(push, 1)
class chainsaw::GameStateFirstPlay : public share::GameStateBase {
public:
    class GameStateFirstPlayArgument : public share::GameStateArgument {
    }; // Size: 0x10

    class __c__DisplayClass43_0 {
    public:
        char pad_0[0x10];
        chainsaw::GameStateFirstPlay* __4__this; // 0x10
        System::Action_1_chainsaw::DialogDecidedResult_* ExecuteDialog; // 0x18
        System::Action* CancelDialog; // 0x20
        System::Action_1_System::Boolean_* NextFlow; // 0x28
    }; // Size: 0x30

    class Phase__ {
    }; // Size: 0x0

    class SaveDataTransferringEnableType__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SaveDataTransferringEnableType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Type* _ExitRouteOnReset_k__BackingField; // 0x60
    int32_t _CurrPhase_k__BackingField; // 0x68
    int32_t _FirstPlayMainMenuSelected_k__BackingField; // 0x6c
    int32_t _DifficulyMenuSelected_k__BackingField; // 0x70
    char pad_74[0x4];
    chainsaw::GameStateFirstPlay::GameStateFirstPlayArgument* _OpenParam; // 0x78
    bool IsNextMotionSickDialog; // 0x80
    char pad_81[0x7];
    chainsaw::BootBrightnessSettingFlow* bootBrightnessSettingFlow; // 0x88
    chainsaw::SaveDataTransferringFlow* _saveDataTransferringFlow_k__BackingField; // 0x90
    int32_t saveDataTransferrinfFlowType; // 0x98
    char pad_9c[0x4];
    chainsaw::RENETScrollDialogFlow* renetDialogFlow; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
