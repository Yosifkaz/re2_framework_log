#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class OpenParam;
class UnlockParam;
class chainsaw::ContextID;
class chainsaw::gui::richtutorial::StreamingModule;
class System::Action;
class share::MutexObject;
class System::Collections::Generic::Queue_1_chainsaw::RichTutorialMediator::Work_;
class LockParam;
class UserUnit;
#pragma pack(push, 1)
class chainsaw::RichTutorialMediator : public chainsaw::AppObjectBase {
public:
    class Work : public chainsaw::AppObjectBase {
    public:
        int32_t Type; // 0x10
        char pad_14[0x4];
        chainsaw::RichTutorialGuiBehavior::OpenParam* OpenParam; // 0x18
        System::Action* OnWorkEnd; // 0x20
        bool IsInRadioFlow; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class Work__ {
    }; // Size: 0x0

    class Request : public chainsaw::AppObjectBase {
    public:
        int32_t Type; // 0x10
        char pad_14[0x4];
        chainsaw::RichTutorialGuiBehavior::OpenParam* OpenParam; // 0x18
        System::Action* OnRequestEnd; // 0x20
    }; // Size: 0x28

    class Phase__ {
    }; // Size: 0x0

    class RequestType__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RequestType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::gui::richtutorial::StreamingModule* _StreamingModule_k__BackingField; // 0x18
    System::Collections::Generic::Queue_1_chainsaw::RichTutorialMediator::Work_* _CurrWorks; // 0x20
    chainsaw::RichTutorialMediator::Work* _CurrActiveWork; // 0x28
    share::MutexObject* _LockObject; // 0x30
    chainsaw::ContextID* _LockUser; // 0x38
    chainsaw::OccupiedMediator::LockParam* _LockParam; // 0x40
    chainsaw::OccupiedMediator::UnlockParam* _UnlockParam; // 0x48
    chainsaw::OccupiedMediator::UserUnit* _OMUnit; // 0x50
}; // Size: 0x58
#pragma pack(pop)
