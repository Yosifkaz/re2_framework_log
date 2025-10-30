#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1f8z0BodyUpdaterBase.hpp"
class chainsaw::Ch1f8z0Eye__;
class chainsaw::Accessor_Ch1f8z0MFsmUserVariables;
class chainsaw::Ch1f8z0NeedleShellGenerator;
class chainsaw::Ch1f8z0BodyCostumeDriver;
class chainsaw::Ch1f8z0_MainTentacle;
class chainsaw::Ch1f8z0_GroundTentacle__;
class chainsaw::Ch1f8z0HeadArm;
class chainsaw::Ch1f8z0HeadUpdater;
class chainsaw::Ch1f8z0_20Tentacle__;
class chainsaw::FootLockDriver;
class chainsaw::IkLegSpineUnit;
class chainsaw::DampingRangeFloat;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BodyUpdater : public chainsaw::Ch1f8z0BodyUpdaterBase {
public:
    chainsaw::Accessor_Ch1f8z0MFsmUserVariables* _MotionBankUserVariables_k__BackingField; // 0x358
    chainsaw::Ch1f8z0NeedleShellGenerator* __Ch1f8z0NeedleShellGenerator_k__BackingField; // 0x360
    chainsaw::Ch1f8z0HeadArm* __HeadArm_k__BackingField; // 0x368
    chainsaw::Ch1f8z0_GroundTentacle__* _GroundTentacle; // 0x370
    chainsaw::Ch1f8z0_MainTentacle* _MainTentacle; // 0x378
    chainsaw::Ch1f8z0_20Tentacle__* _20Tentacle; // 0x380
    chainsaw::Ch1f8z0Eye__* _FootEye; // 0x388
    chainsaw::Ch1f8z0BodyCostumeDriver* __CostumeDriver_k__BackingField; // 0x390
    chainsaw::FootLockDriver* __FootLockDriver_k__BackingField; // 0x398
    chainsaw::IkLegSpineUnit* __IkLegSpineUnit_k__BackingField; // 0x3a0
    chainsaw::Ch1f8z0HeadUpdater* __HeadUpdater_k__BackingField; // 0x3a8
    via::vec3 __SetAttackPos_k__BackingField; // 0x3b0
    char pad_3cc[0x4];
}; // Size: 0x3d0
#pragma pack(pop)
