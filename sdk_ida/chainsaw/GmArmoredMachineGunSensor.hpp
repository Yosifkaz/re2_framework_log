#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmArmoredMachineGun;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmArmoredMachineGunSensor : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmArmoredMachineGun* _OwnerGimmick; // 0x50
    System::String* _FindColliderName; // 0x58
    System::String* _ChangeColliderName; // 0x60
}; // Size: 0x68
#pragma pack(pop)
