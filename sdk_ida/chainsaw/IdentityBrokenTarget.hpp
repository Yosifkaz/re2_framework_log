#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::HitController;
class chainsaw::ContextID;
class System::Collections::Generic::List_1_chainsaw::WeaponID_;
class chainsaw::HitController__;
#pragma pack(push, 1)
class chainsaw::IdentityBrokenTarget : public chainsaw::AppBehaviorBase {
public:
    int32_t KindID; // 0x50
    char pad_54[0x4];
    chainsaw::ContextID* ContextID; // 0x58
    System::Collections::Generic::List_1_chainsaw::WeaponID_* _WeaponID; // 0x60
    chainsaw::HitController__* HitControllers; // 0x68
    chainsaw::HitController* HitController; // 0x70
}; // Size: 0x78
#pragma pack(pop)
