#pragma once
#include ".\Ch1f8z0BodyUpdaterBase.hpp"
class via::Joint;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::Ch1fcz0BodyCostumeDriver;
class chainsaw::Ch1fcz0_Tentacle__;
class chainsaw::Accessor_Ch1fcz0MFsmUserVariables;
#pragma pack(push, 1)
class chainsaw::Ch1fcz0BodyUpdater : public chainsaw::Ch1f8z0BodyUpdaterBase {
public:
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x358
    chainsaw::Accessor_Ch1fcz0MFsmUserVariables* _MotionBankUserVariables_k__BackingField; // 0x360
    chainsaw::Ch1fcz0BodyCostumeDriver* __CostumeDriver_k__BackingField; // 0x368
    via::Joint* __CoreJoint_k__BackingField; // 0x370
    chainsaw::Ch1fcz0_Tentacle__* __ch1fcz0TentacleList_k__BackingField; // 0x378
}; // Size: 0x380
#pragma pack(pop)
