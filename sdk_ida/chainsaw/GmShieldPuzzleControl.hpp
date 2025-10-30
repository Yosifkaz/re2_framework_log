#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObjectRef__;
class chainsaw::GmShieldPuzzle__;
class chainsaw::SetFlagSettings;
class chainsaw::SoundContainerApp;
class System::Collections::Generic::List_1_chainsaw::GmShieldPuzzle_;
class chainsaw::GmShieldPuzzle;
class System::Action;
#pragma pack(push, 1)
class chainsaw::GmShieldPuzzleControl : public chainsaw::GmBase {
public:
    class __c {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t SND_SUCCESS; // 0x80
    int32_t _Phase; // 0x84
    via::GameObjectRef__* _CorrectShieldObjList; // 0x88
    bool _IsDummyPuzzle; // 0x90
    char pad_91[0x3];
    int32_t _DummyShotCount; // 0x94
    float _CorrectWaitTime; // 0x98
    char pad_9c[0x4];
    chainsaw::SetFlagSettings* _SetFlag; // 0xa0
    chainsaw::SoundContainerApp* _Sound; // 0xa8
    System::Collections::Generic::List_1_chainsaw::GmShieldPuzzle_* _ShootShieldList; // 0xb0
    chainsaw::GmShieldPuzzle__* _CorrectShieldList; // 0xb8
    chainsaw::GmShieldPuzzle* _CurrentShield; // 0xc0
    int32_t _CheckCount; // 0xc8
    int32_t _NowHitCount; // 0xcc
    int32_t _CorrectHitCount; // 0xd0
    float _Timer; // 0xd4
    System::Action* OnFinish; // 0xd8
}; // Size: 0xe0
#pragma pack(pop)
