#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GeneralDialogGuiBehavior;
class System::Action;
#pragma pack(push, 1)
class chainsaw::SaveLoadErrorFlowController : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsDeleteSuccess_k__BackingField; // 0x50
    char pad_51[0x3];
    int32_t _CurrSaveLoadErrorMoveType_k__BackingField; // 0x54
    int32_t _PrevSaveLoadErrorMoveType_k__BackingField; // 0x58
    int32_t _CurrPhase_k__BackingField; // 0x5c
    int32_t _SaveResult_k__BackingField; // 0x60
    int32_t _SpecifyMes_k__BackingField; // 0x64
    System::Action* _EndAction_k__BackingField; // 0x68
    int32_t _DeleteSlotID_k__BackingField; // 0x70
    int32_t _DialogDecided_k__BackingField; // 0x74
    chainsaw::GeneralDialogGuiBehavior* _GeneralDialogGui_k__BackingField; // 0x78
    bool IsNeedDeleteSave; // 0x80
    char pad_81[0x7];
}; // Size: 0x88
#pragma pack(pop)
