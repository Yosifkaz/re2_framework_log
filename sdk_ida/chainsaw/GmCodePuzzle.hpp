#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class chainsaw::GmCodePuzzle;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::ClapperboardSettings;
class chainsaw::CommonCurve;
class chainsaw::SoundContainerApp;
class chainsaw::MotionJackSupplier;
class System::Collections::Generic::List_1_chainsaw::GimmickSubCodePuzzle_;
class chainsaw::CharacterContext;
class chainsaw::Timer;
class chainsaw::FloatAnimationCounter;
#pragma pack(push, 1)
class chainsaw::GmCodePuzzle : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass46_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmCodePuzzle* __4__this; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _StayClearSec; // 0x90
    float _MoveXDistance; // 0x94
    float _MoveXSec; // 0x98
    char pad_9c[0x4];
    chainsaw::CommonCurve* _MoveXCurve; // 0xa0
    uint32_t _SndSelect; // 0xa8
    uint32_t _SndRoll; // 0xac
    uint32_t _SndClear; // 0xb0
    uint32_t _SndMove; // 0xb4
    int32_t _Routine; // 0xb8
    int32_t _Rno; // 0xbc
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xc0
    chainsaw::PortrayalSettings* _Portrayal; // 0xc8
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xd0
    chainsaw::SoundContainerApp* _Sound; // 0xd8
    System::Collections::Generic::List_1_chainsaw::GimmickSubCodePuzzle_* _Sub; // 0xe0
    chainsaw::ContextID* _User; // 0xe8
    chainsaw::CharacterContext* _UserContext; // 0xf0
    via::GameObject* _BodyObj; // 0xf8
    int32_t _CurrentCursorIndex; // 0x100
    bool _IsInputSleep; // 0x104
    char pad_105[0x3];
    chainsaw::Timer* _StayClearTimer; // 0x108
    chainsaw::FloatAnimationCounter* _MoveAnim; // 0x110
    char pad_118[0x8];
    via::vec3 _InitialPos; // 0x120
    char pad_13c[0x14];
}; // Size: 0x150
#pragma pack(pop)
