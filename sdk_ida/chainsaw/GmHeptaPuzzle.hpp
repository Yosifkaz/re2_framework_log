#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::HeptaPuzzleUserdata;
class chainsaw::GmHeptaPuzzle;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::GlHeptaButton_;
class System::String;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
class chainsaw::CharacterContext;
class KeyCheck;
#pragma pack(push, 1)
class chainsaw::GmHeptaPuzzle : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass50_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmHeptaPuzzle* __4__this; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        int32_t render; // 0x2c
    }; // Size: 0x30

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t SelectIndex; // 0x90
    char pad_94[0x4];
    System::String* _MapName; // 0x98
    int32_t _Routine; // 0xa0
    int32_t _Rno; // 0xa4
    chainsaw::PortrayalSettings* _Port; // 0xa8
    chainsaw::MotionJackSupplier* _Jack; // 0xb0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xb8
    chainsaw::CharacterContext* _User; // 0xc0
    System::Collections::Generic::List_1_chainsaw::GlHeptaButton_* _Buttons; // 0xc8
    chainsaw::HeptaPuzzleUserdata* _Data; // 0xd0
    chainsaw::GimmickInputManager::KeyCheck* _KeyCheck; // 0xd8
    float _OldStickDegree; // 0xe0
    int32_t _OldSelectIndex; // 0xe4
    int32_t _MatIndex; // 0xe8
    int32_t _OldMatIndex; // 0xec
    float _ChangedTime; // 0xf0
    float _ChangedTimeCounter; // 0xf4
}; // Size: 0xf8
#pragma pack(pop)
