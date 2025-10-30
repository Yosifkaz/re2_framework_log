#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class share::MutexObject;
class chainsaw::GeneralErrorDialogGuiBehavior;
class chainsaw::GeneralErrorDialogOpenParam;
class System::Collections::Generic::List_1_chainsaw::GeneralErrorDialogGuiMediator::WorkBase_;
#pragma pack(push, 1)
class chainsaw::GeneralErrorDialogGuiMediator : public chainsaw::AppObjectBase {
public:
    class WorkBase : public chainsaw::AppObjectBase {
    public:
        bool _IsEnd_k__BackingField; // 0x10
        char pad_11[0x7];
        chainsaw::GeneralErrorDialogOpenParam* _Param; // 0x18
    }; // Size: 0x20

    class WorkBase__ {
    }; // Size: 0x0

    class ShowWork : public chainsaw::GeneralErrorDialogGuiMediator::WorkBase {
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::GeneralErrorDialogGuiMediator::WorkBase_* _Works; // 0x18
    chainsaw::GeneralErrorDialogGuiMediator::WorkBase* _CurrWork; // 0x20
    share::MutexObject* _LockObj; // 0x28
    chainsaw::GeneralErrorDialogGuiBehavior* _DialogBehavior; // 0x30
}; // Size: 0x38
#pragma pack(pop)
