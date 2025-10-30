#pragma once
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class chainsaw::GuiCommandType__;
class chainsaw::AutoPauseSystem;
class System::Collections::Generic::Dictionary_2_chainsaw::GuiCommandType_System::Boolean_;
class System::Collections::Generic::Dictionary_2_chainsaw::GuiCommandType_chainsaw::GuiInputManager::ProhibitTim14050432699066096811;
class share::hid::Command;
class chainsaw::GuiInputManagerSettingUserdata;
class System::Collections::Generic::HashSet_1_chainsaw::GuiCommandType_;
class share::hid::KeyAssign;
class share::hid::ExtraCommand;
class System::Collections::Generic::List_1_chainsaw::GuiInputManager::IntervalDown_;
#pragma pack(push, 1)
class chainsaw::GuiInputManager : public AppSingletonBase {
public:
    class ProhibitTimer : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass17_0 {
        public:
            char pad_0[0x10];
            uint32_t currCmd; // 0x10
        }; // Size: 0x14

        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t CurrPhase; // 0x10
        uint32_t _Command_k__BackingField; // 0x14
        chainsaw::GuiCommandType__* _ProhibitCommand_k__BackingField; // 0x18
        float TimeLimit; // 0x20
        float CurrSec; // 0x24
    }; // Size: 0x28

    class ProhibitTimer__ {
    }; // Size: 0x0

    class IntervalDown : public chainsaw::AppObjectBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        float _CurrIntervalSec1st; // 0x10
        float _CurrIntervalSec2nd; // 0x14
        uint32_t _CommandType_k__BackingField; // 0x18
        int32_t _CurrPhase_k__BackingField; // 0x1c
        bool _IsIntervalDown_k__BackingField; // 0x20
        char pad_21[0x3];
        float _Timer; // 0x24
        System::Nullable_1_System::Boolean_ DisableFlag; // 0x28
    }; // Size: 0x3a

    class IntervalDown__ {
    }; // Size: 0x0

    class IntervalResetLStick : public chainsaw::AppObjectBase {
    public:
        class TimerState__ {
        }; // Size: 0x0

        class TimerState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CurrState_k__BackingField; // 0x10
        float _TimerCount; // 0x14
        float _RemeasurementTimerCount; // 0x18
        bool _IsTimerEnd; // 0x1c
        char pad_1d[0x3];
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass81_0 {
    public:
        char pad_0[0x10];
        uint32_t command; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass82_0 {
    public:
        char pad_0[0x10];
        uint32_t type; // 0x10
    }; // Size: 0x14

    chainsaw::GuiCommandType__* AllValidTypes; // 0x10
    uint32_t _MapOpenCommand_k__BackingField; // 0x18
    char pad_1c[0x4];
    chainsaw::GuiInputManagerSettingUserdata* _SettingUserData_k__BackingField; // 0x20
    chainsaw::AutoPauseSystem* _AutoPauseSystem_k__BackingField; // 0x28
    bool _IsMouseFocusSelectItem_k__BackingField; // 0x30
    bool _IsMouseMoveOver_k__BackingField; // 0x31
    bool _IsMouseWheelOn_k__BackingField; // 0x32
    bool _IsDetailMouseDrag_k__BackingField; // 0x33
    bool _IsDetailMouseWheelDrag_k__BackingField; // 0x34
    bool _IsDetailMouseScaleUp_k__BackingField; // 0x35
    bool _IsDetailMouseScaleDown_k__BackingField; // 0x36
    char pad_37[0x1];
    System::Collections::Generic::HashSet_1_chainsaw::GuiCommandType_* CurrProhibitCommands; // 0x38
    System::Collections::Generic::Dictionary_2_chainsaw::GuiCommandType_chainsaw::GuiInputManager::ProhibitTim14050432699066096811* CurrProhibitInterval; // 0x40
    chainsaw::GuiInputManager::ProhibitTimer* AllProhibitInteraval; // 0x48
    share::hid::Command* _Command; // 0x50
    share::hid::KeyAssign* _KeyAssign; // 0x58
    share::hid::ExtraCommand* _ExtraCommand; // 0x60
    System::Collections::Generic::List_1_chainsaw::GuiInputManager::IntervalDown_* _IntervalDownList; // 0x68
    System::Collections::Generic::Dictionary_2_chainsaw::GuiCommandType_System::Boolean_* _CurrIntervalDownTable; // 0x70
    chainsaw::GuiInputManager::IntervalResetLStick* _LstickTimer; // 0x78
    bool _NoDevice; // 0x80
    char pad_81[0x7];
}; // Size: 0x88
#pragma pack(pop)
