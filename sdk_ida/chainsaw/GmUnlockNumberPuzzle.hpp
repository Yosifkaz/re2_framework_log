#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Int32__;
class chainsaw::UnlockNumberPuzzeAttachGui;
class chainsaw::SoundContainerApp;
class System::Collections::Generic::List_1_System::Int32_;
class via::GameObject;
class via::Joint;
class System::String;
class chainsaw::ContextID;
class chainsaw::ClapperboardSettings;
class chainsaw::GmUnlockNumberPuzzle;
class chainsaw::MotionJackSupplier;
class via::render::Mesh;
class chainsaw::CharacterContext;
class System::Collections::Generic::List_1_chainsaw::GmUnlockNumberPuzzle::ButtonInfo_;
class chainsaw::Timer;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmUnlockNumberPuzzle : public chainsaw::GmOMUnitBase {
public:
    class PuzzleInfo : public chainsaw::AppObjectBase {
    public:
        System::Int32__* _PassCode; // 0x10
        int32_t _FingerPrint; // 0x18
        uint32_t _Option; // 0x1c
    }; // Size: 0x20

    class ButtonInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _Button; // 0x10
        char pad_14[0x4];
        via::Joint* _ButtonJoint; // 0x18
        via::vec3 _JointDefaultLocalPos; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class ButtonInfo__ {
    }; // Size: 0x0

    class PuzzleInfo__ {
    }; // Size: 0x0

    class NumPadButton__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass103_0 {
    public:
        char pad_0[0x10];
        int32_t button; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass110_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmUnlockNumberPuzzle* __4__this; // 0x18
        via::GameObject* body; // 0x20
        int32_t render; // 0x28
        int32_t sleep; // 0x2c
    }; // Size: 0x30

    class RoutineType__ {
    }; // Size: 0x0

    class FingerPrintType__ {
    }; // Size: 0x0

    class WidgetNavigationType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FingerPrintType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NumPadButton : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WidgetNavigationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrRoutine_k__BackingField; // 0x90
    char pad_94[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa0
    via::render::Mesh* _NumPad; // 0xa8
    chainsaw::GmUnlockNumberPuzzle::PuzzleInfo* _CurrInfo; // 0xb0
    System::Collections::Generic::List_1_chainsaw::GmUnlockNumberPuzzle::ButtonInfo_* _ButtonList; // 0xb8
    chainsaw::GmUnlockNumberPuzzle::ButtonInfo* _CurrButton; // 0xc0
    chainsaw::CharacterContext* _User; // 0xc8
    System::Collections::Generic::List_1_System::Int32_* _InputPassCode; // 0xd0
    int32_t _InputMax; // 0xd8
    char pad_dc[0x4];
    chainsaw::Timer* _Timer; // 0xe0
    chainsaw::UnlockNumberPuzzeAttachGui* _Gui; // 0xe8
    chainsaw::PortrayalSettings* _Portrayal; // 0xf0
    chainsaw::SoundContainerApp* _SoundContainer; // 0xf8
    bool _IsOpenSpecialEye; // 0x100
    char pad_101[0x7];
    chainsaw::GmUnlockNumberPuzzle::PuzzleInfo__* _PuzzleInfoList; // 0x108
    int32_t _DefaultNumPadButton; // 0x110
    float _SpecialEyeOpenDelayTime; // 0x114
    System::String* _MapName; // 0x118
    bool _MapNeedCheckClearing; // 0x120
    char pad_121[0x7];
    System::String* _PushNumberSoundName; // 0x128
    uint32_t _PushNumberSoundHash; // 0x130
    char pad_134[0x4];
    System::String* _PushEnterSoundName; // 0x138
    uint32_t _PushEnterSoundHash; // 0x140
    char pad_144[0x4];
    System::String* _ErrorMesSoundName; // 0x148
    uint32_t _ErrorMesSoundHash; // 0x150
    char pad_154[0x4];
    System::String* _SuccessMesSoundName; // 0x158
    uint32_t _SuccessMesSoundHash; // 0x160
    char pad_164[0x4];
    System::String* _PushResetSoundName; // 0x168
    uint32_t _PushResetSoundHash; // 0x170
    char pad_174[0x4];
}; // Size: 0x178
#pragma pack(pop)
