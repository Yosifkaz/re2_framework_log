#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\share\SaveDataBase.hpp"
class System::Action_1_chainsaw::TimerManager::TimerEndResult_;
class chainsaw::TimerGuiParamSettings;
class chainsaw::TimerGuiParamHolder;
class share::MutexObject;
class chainsaw::ContextID;
class UnlockParam;
class UserUnit;
class LockParam;
class System::Collections::Generic::List_1_chainsaw::TimerGuiParamSettings_;
#pragma pack(push, 1)
class chainsaw::TimerManager : public AppSingletonBase {
public:
    class TimerEndResult : public chainsaw::AppObjectBase {
    public:
        int32_t _Result_k__BackingField; // 0x10
    }; // Size: 0x14

    class TimerOpenArgs : public chainsaw::AppObjectBase {
    public:
        System::Action_1_chainsaw::TimerManager::TimerEndResult_* TimerEndEvent; // 0x10
    }; // Size: 0x18

    class TimerSaveData : public share::SaveDataBase {
    public:
        float CurrentTimer; // 0x18
        int32_t CurrentState; // 0x1c
        chainsaw::TimerGuiParamSettings* Param; // 0x20
        bool IsExternalPause; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class __c {
    }; // Size: 0x0

    class TimerState__ {
    }; // Size: 0x0

    class PauseType__ {
    }; // Size: 0x0

    class WhiteOutState__ {
    }; // Size: 0x0

    class TimerState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WhiteOutState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PauseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _CurrentSecond_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::TimerGuiParamHolder* _ParamHolder; // 0x18
    share::MutexObject* __TimerSaveDataLockobj_k__BackingField; // 0x20
    int32_t _CurrentState; // 0x28
    int32_t _WhiteOutLockState; // 0x2c
    uint64_t _OldActualPlayingTime; // 0x30
    chainsaw::ContextID* _LockUser; // 0x38
    chainsaw::OccupiedMediator::LockParam* _LockParam; // 0x40
    chainsaw::OccupiedMediator::UnlockParam* _UnlockParam; // 0x48
    chainsaw::OccupiedMediator::UserUnit* _OMUnit; // 0x50
    System::Collections::Generic::List_1_chainsaw::TimerGuiParamSettings_* _TimerStartWaitParamSettings; // 0x58
    chainsaw::TimerGuiParamSettings* _CurrentFuncParamSetting; // 0x60
    bool _IsExternalPause; // 0x68
    bool _IsTypeWriterPause; // 0x69
    bool _IsGameOverSavingWait; // 0x6a
    char pad_6b[0x5];
    chainsaw::TimerManager::TimerOpenArgs* _Args; // 0x70
}; // Size: 0x78
#pragma pack(pop)
