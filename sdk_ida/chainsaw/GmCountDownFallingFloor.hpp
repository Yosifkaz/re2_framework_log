#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterDynamicMotionBankAttacher;
class chainsaw::Timer;
class via::GameObject;
class System::String;
class chainsaw::GmCountDownFallingFloor;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
class chainsaw::CharacterContext;
class chainsaw::PortrayalSettings;
class chainsaw::SequenceTrackUpdater;
class soundlib::SoundVibrationBehavior;
#pragma pack(push, 1)
class chainsaw::GmCountDownFallingFloor : public chainsaw::GmOMUnitBase {
public:
    class BreakTimerSettings : public chainsaw::AppObjectBase {
    public:
        class PortrayalTimerParam : public chainsaw::AppObjectBase {
        public:
            System::String* _PortrayalKey; // 0x10
            float _CountDownTime; // 0x18
            char pad_1c[0x4];
        }; // Size: 0x20

        class PortrayalTimerParam__ {
        }; // Size: 0x0

        uint32_t _DifficultyOption; // 0x10
        char pad_14[0x4];
        chainsaw::GmCountDownFallingFloor::BreakTimerSettings::PortrayalTimerParam__* _PortrayalList; // 0x18
    }; // Size: 0x20

    class BreakTimerSettings__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass63_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCountDownFallingFloor* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrRoutine_k__BackingField; // 0x90
    char pad_94[0x4];
    chainsaw::Timer* _CountDownTimer; // 0x98
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    chainsaw::CharacterContext* _User; // 0xa8
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    chainsaw::GmCountDownFallingFloor::BreakTimerSettings* _CurrSetting; // 0xb8
    int32_t _CurrTimerParamIdx; // 0xc0
    char pad_c4[0x4];
    chainsaw::GmCountDownFallingFloor::BreakTimerSettings::PortrayalTimerParam* _CurrTimerParam; // 0xc8
    via::GameObject* _VibrationTargetObj; // 0xd0
    chainsaw::SequenceTrackUpdater* _VibrationSequenceTrackUpdater; // 0xd8
    System::Guid _VibrationSpanHandle; // 0xe0
    bool _IsInEscapeCollider; // 0x100
    char pad_101[0x7];
    chainsaw::GmCountDownFallingFloor::BreakTimerSettings__* _Settings; // 0x108
    float _EscapeBreakDelayTime; // 0x110
    char pad_114[0x4];
    via::GameObjectRef _VibrationTargetObjRef; // 0x118
    char pad_148[0x10];
}; // Size: 0x158
#pragma pack(pop)
