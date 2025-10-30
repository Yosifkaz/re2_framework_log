#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::AIMapEffectorApplier;
class chainsaw::SetFlagSettings;
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::GmBlastWall;
class via::navigation::AIMapEffector;
class chainsaw::MessageSettings;
class chainsaw::InteractTrigger;
class via::physics::Colliders;
class chainsaw::SoundContainerApp;
class chainsaw::ItemID__;
class chainsaw::HitController;
class chainsaw::CheckFlagSettings;
#pragma pack(push, 1)
class chainsaw::GmBlastWall : public chainsaw::GmBase {
public:
    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBlastWall* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    class Routine__ {
    }; // Size: 0x0

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsIgnition; // 0x80
    char pad_81[0x3];
    int32_t _Rno; // 0x84
    float _BombTimer; // 0x88
    float _BombTime; // 0x8c
    via::GameObject* _ObjBefore; // 0x90
    via::GameObject* _ObjAfter; // 0x98
    via::physics::Colliders* _AttackColliders; // 0xa0
    chainsaw::SetFlagSettings* _SetFlagSettings; // 0xa8
    chainsaw::MessageSettings* _Msg; // 0xb0
    chainsaw::SoundContainerApp* _Snd; // 0xb8
    chainsaw::ItemID__* _UseItems; // 0xc0
    via::navigation::AIMapEffector* _MapEffector_k__BackingField; // 0xc8
    chainsaw::AIMapEffectorApplier* _AIMapEffectorApplier; // 0xd0
    chainsaw::PortrayalSettings* _Portrayal; // 0xd8
    via::GameObject* _NaviCuts; // 0xe0
    via::GameObjectRef BombObj; // 0xe8
    char pad_118[0x8];
    via::vec3 _EscapePso1; // 0x120
    char pad_13c[0x4];
    bool _IsBombDisp; // 0x140
    char pad_141[0xf];
}; // Size: 0x150
#pragma pack(pop)
