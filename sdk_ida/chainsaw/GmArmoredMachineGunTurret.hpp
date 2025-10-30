#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\Gun.hpp"
class via::GameObject;
class chainsaw::Timer;
class chainsaw::GmArmoredMachineGunShellGenerator;
class chainsaw::GmArmoredMachineGun;
#pragma pack(push, 1)
class chainsaw::GmArmoredMachineGunTurret : public chainsaw::Gun {
public:
    chainsaw::GmArmoredMachineGunShellGenerator* _ShellGenEm; // 0x1e0
    via::GameObjectRef _GimmickObjectRef; // 0x1e8
}; // Size: 0x218
#pragma pack(pop)
