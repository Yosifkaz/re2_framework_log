#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class System::Collections::Generic::List_1_System::Int32_;
class via::GameObject;
class chainsaw::GmBlastWall_cp11;
class chainsaw::InteractTrigger;
class via::physics::Colliders;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmBlastWall_cp11 : public chainsaw::GmBase {
public:
    class __c__DisplayClass39_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBlastWall_cp11* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    class Routine__ {
    }; // Size: 0x0

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_System::Int32_* _DrawParts; // 0x80
    float _BombTime; // 0x88
    float _BombTimer; // 0x8c
    via::GameObjectRef BombObj; // 0x90
    via::GameObjectRef ObjAfter; // 0xc0
    chainsaw::SoundContainerApp* _Sound; // 0xf0
    chainsaw::PortrayalSettings* _Portrayal; // 0xf8
    int32_t _Routine; // 0x100
    char pad_104[0xc];
}; // Size: 0x110
#pragma pack(pop)
