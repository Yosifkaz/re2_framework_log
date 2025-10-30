#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GeneralGuideOpenParam;
class share::MutexObject;
class chainsaw::GeneralGuideCloseParam;
class chainsaw::GeneralGuideGuiBehavior;
class System::Collections::Generic::List_1_chainsaw::GeneralGuideGuiMediator::WorkBase_;
class chainsaw::GameOccurrenceObserver_GeneralGuide;
#pragma pack(push, 1)
class chainsaw::GeneralGuideGuiMediator : public chainsaw::AppObjectBase {
public:
    class WorkBase : public chainsaw::AppObjectBase {
    public:
        chainsaw::GeneralGuideOpenParam* _Param; // 0x10
    }; // Size: 0x18

    class WorkBase__ {
    }; // Size: 0x0

    class ShowWork : public chainsaw::GeneralGuideGuiMediator::WorkBase {
    }; // Size: 0x18

    class __c__DisplayClass21_0 {
    public:
        char pad_0[0x10];
        chainsaw::GeneralGuideCloseParam* param; // 0x10
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::GeneralGuideGuiMediator::WorkBase_* _Works; // 0x18
    share::MutexObject* _LockObj; // 0x20
    chainsaw::GeneralGuideGuiBehavior* _GuideBehavior; // 0x28
    chainsaw::GameOccurrenceObserver_GeneralGuide* _Observer; // 0x30
}; // Size: 0x38
#pragma pack(pop)
