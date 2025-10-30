#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class chainsaw::GmCameraBase;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmOptionDistance;
class System::String;
class System::Action;
class System::Func_1_System::Boolean_;
class chainsaw::GmOptionSleep;
class System::Collections::Generic::List_1_via::GameObject_;
#pragma pack(push, 1)
class chainsaw::GmCameraBase : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass53_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCameraBase* __4__this; // 0x10
        via::GameObject* plbody; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass71_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCameraBase* __4__this; // 0x10
        System::String* name; // 0x18
    }; // Size: 0x20

    class PriorityType__ {
    }; // Size: 0x0

    class SkipType__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class PlayerPositionType__ {
    }; // Size: 0x0

    class SkipType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlayerPositionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PriorityType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Once; // 0x90
    bool _Pause; // 0x91
    bool _ExcludeSpeech; // 0x92
    char pad_93[0x1];
    int32_t _PauseType; // 0x94
    int32_t _SkipType; // 0x98
    int32_t _OccupyPriority; // 0x9c
    int32_t _PlayerPosition; // 0xa0
    char pad_a4[0xc];
    via::vec3 _Position; // 0xb0
    char pad_cc[0x4];
    System::Action* OnPauseStart; // 0xd0
    System::Action* OnPauseEnd; // 0xd8
    System::Func_1_System::Boolean_* OnSkipCheck; // 0xe0
    chainsaw::ContextID* _User; // 0xe8
    bool _IsInputSkip; // 0xf0
    char pad_f1[0x3];
    float _InputWaitSec; // 0xf4
    chainsaw::PortrayalSettings* _Portrayal; // 0xf8
    chainsaw::GmOptionSleep* _OptionSleep; // 0x100
    chainsaw::GmOptionDistance* _OptionDist; // 0x108
    System::Collections::Generic::List_1_via::GameObject_* _Ignored; // 0x110
    via::GameObject* _DisplayInPlay; // 0x118
    bool _NeedDispUI; // 0x120
    bool _HasDispUI; // 0x121
    char pad_122[0x2];
    float _CameraTimer; // 0x124
    bool _HasRegisteredExcludeSpeech; // 0x128
    bool _HasRegisteredExcludeSave; // 0x129
    char pad_12a[0x2];
    int32_t _Routine_k__BackingField; // 0x12c
}; // Size: 0x130
#pragma pack(pop)
