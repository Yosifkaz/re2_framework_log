#pragma once
#include "..\System\Guid.hpp"
#include ".\GameOccurrenceObserverSpecifier.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class chainsaw::IGameOccurrenceIdentifier;
class System::Action_1_System::Guid_;
class chainsaw::ContextID;
class chainsaw::DialogSessionUnit;
class chainsaw::DialogSessionDirector;
class chainsaw::SoundDependentDialogOption;
class System::Collections::Generic::List_1_chainsaw::DialogSessionDirector::DialogSessionContext_;
class System::Collections::Generic::List_1_chainsaw::GameOccurrenceEventTrigger_;
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::DialogSessionUserdata_;
class share::MutexObject;
class chainsaw::ConvMessageParamHandle;
#pragma pack(push, 1)
class chainsaw::DialogSessionDirector : public AppSingletonBase {
public:
    class DialogSessionContext : public chainsaw::GameOccurrenceObserverSpecifier::UserParamBase {
    public:
        chainsaw::DialogSessionUnit* _Specifier_k__BackingField; // 0x10
        int32_t _Chapter_k__BackingField; // 0x18
        char pad_1c[0x4];
        chainsaw::ContextID* _ID_k__BackingField; // 0x20
        chainsaw::IGameOccurrenceIdentifier* _Source_k__BackingField; // 0x28
        chainsaw::IGameOccurrenceIdentifier* _Target_k__BackingField; // 0x30
        int32_t _PriorityValue_k__BackingField; // 0x38
        float Timer; // 0x3c
        bool _Finished_k__BackingField; // 0x40
        bool _Rejected_k__BackingField; // 0x41
        bool _Oneshot_k__BackingField; // 0x42
        char pad_43[0x5];
        System::Action_1_System::Guid_* CallbackOnDispEnd; // 0x48
        System::Action_1_System::Guid_* CallbackOnRequestRejected; // 0x50
        chainsaw::SoundDependentDialogOption* _SoundDependentDialogOption_k__BackingField; // 0x58
    }; // Size: 0x60

    class DialogSessionContext__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass38_0 {
    public:
        char pad_0[0x10];
        chainsaw::DialogSessionDirector* __4__this; // 0x10
        float elapsed; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass58_0 {
    public:
        char pad_0[0x10];
        chainsaw::DialogSessionDirector::DialogSessionContext* context; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass59_0 {
    public:
        char pad_0[0x10];
        chainsaw::DialogSessionDirector::DialogSessionContext* context; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass61_0 {
    public:
        char pad_0[0x10];
        System::Guid message; // 0x10
    }; // Size: 0x30

    class __c__DisplayClass64_0 {
    public:
        char pad_0[0x10];
        int32_t chapter; // 0x10
    }; // Size: 0x14

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _SituationLevel_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::DialogSessionUserdata_* _ChapterUserdata; // 0x18
    System::Collections::Generic::List_1_chainsaw::GameOccurrenceEventTrigger_* _GlobalGameOccurrenceTrigger; // 0x20
    System::Collections::Generic::List_1_chainsaw::GameOccurrenceEventTrigger_* _ChapterGameOccurrenceTrigger; // 0x28
    chainsaw::DialogSessionDirector::DialogSessionContext* _ActiveSession; // 0x30
    chainsaw::DialogSessionDirector::DialogSessionContext* _NextSession; // 0x38
    System::Collections::Generic::List_1_chainsaw::DialogSessionDirector::DialogSessionContext_* _CandidateSessionList; // 0x40
    System::Collections::Generic::List_1_chainsaw::DialogSessionDirector::DialogSessionContext_* _FreetalkSessionList; // 0x48
    share::MutexObject* _Lock; // 0x50
    int32_t _CurrentPhase; // 0x58
    float _FreetalkLotteryTimer; // 0x5c
    float _SituationDownCounter; // 0x60
    char pad_64[0x4];
    chainsaw::ConvMessageParamHandle* _ActiveHandle; // 0x68
}; // Size: 0x70
#pragma pack(pop)
