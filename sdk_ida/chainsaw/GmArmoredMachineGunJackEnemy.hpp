#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::GmArmoredMachineGun;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::GmArmoredMachineGunJackEnemy : public chainsaw::AppObjectBase {
public:
    class Routine__ {
    }; // Size: 0x0

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmArmoredMachineGun* _OwnerGimmick; // 0x10
    int32_t _CurrentRoutine; // 0x18
    char pad_1c[0x4];
    chainsaw::CharacterContext* _UserContext; // 0x20
    via::GameObject* _UserObj; // 0x28
}; // Size: 0x30
#pragma pack(pop)
