#pragma once
#include ".\AppObjectBase.hpp"
class via::GameObject;
class chainsaw::MainCameraController;
class chainsaw::PlayerCameraController;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::InstalledMachineGunCamera : public chainsaw::AppObjectBase {
public:
    chainsaw::MainCameraController* _MainController; // 0x10
    chainsaw::PlayerCameraController* _PlayerCamera; // 0x18
    via::GameObject* _PrevTarget; // 0x20
    chainsaw::PlayerBaseContext* _Context; // 0x28
}; // Size: 0x30
#pragma pack(pop)
