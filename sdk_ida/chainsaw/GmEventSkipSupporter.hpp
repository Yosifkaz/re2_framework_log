#pragma once
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::Timer;
class UnlockParam;
class chainsaw::ContextID;
class chainsaw::PlayerBaseContext;
class System::String;
class System::Action;
class chainsaw::OccupiedMediatorPriority__;
class System::Func_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::GmEventSkipSupporter : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrRoutine_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::ContextID* _User; // 0x58
    chainsaw::OccupiedMediator::UnlockParam* _Unlock; // 0x60
    System::String* _OwnerName; // 0x68
    System::Nullable_1_System::UInt32_ _RequestHash; // 0x70
    chainsaw::OccupiedMediatorPriority__* _SelectableOccupiedPriorityList; // 0x88
    chainsaw::PlayerBaseContext* _PlayerContext; // 0x90
    bool _IsEnableRestrictionAction; // 0x98
    uint8_t _OccupiedPriority; // 0x99
    char pad_9a[0x2];
    float _FadeOutTime; // 0x9c
    float _OutKeepTime; // 0xa0
    float _FadeInTime; // 0xa4
    uint32_t _RestrictionActionType; // 0xa8
    char pad_ac[0x4];
    System::Action* OnAcceptSystemLock; // 0xb0
    System::Action* OnDenySystemLock; // 0xb8
    System::Action* OnExit; // 0xc0
    System::Action* OnRequestPause; // 0xc8
    System::Action* OnRequestResume; // 0xd0
    System::Action* OnCompleteFadeOut; // 0xd8
    System::Action* OnCompleteOutKeep; // 0xe0
    System::Action* OnCompleteFadeIn; // 0xe8
    System::Func_1_System::Boolean_* CanPause; // 0xf0
    System::Func_1_System::Boolean_* CanSkip; // 0xf8
}; // Size: 0x100
#pragma pack(pop)
