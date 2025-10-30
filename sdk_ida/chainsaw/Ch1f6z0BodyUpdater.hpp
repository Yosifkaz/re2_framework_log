#pragma once
#include ".\EnemyBodyUpdater.hpp"
class chainsaw::Accessor_Ch1f6z0MFsmUserVariables;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::Ch1f6z0ArmUpdater__;
class chainsaw::Ch1f6z0BodyCostumeDriver;
class chainsaw::Ch1f6z0BodySwingDriver;
class chainsaw::Ch1f6z0GrenadeShellGenerator;
class chainsaw::Ch1f6z0WaterUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::Accessor_Ch1f6z0MFsmUserVariables* _MFsmVariablesHub_k__BackingField; // 0x330
    chainsaw::Ch1f6z0BodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x338
    chainsaw::Ch1f6z0BodySwingDriver* _SwingDriver_k__BackingField; // 0x340
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x348
    chainsaw::Ch1f6z0ArmUpdater__* _ArmUpdaters_k__BackingField; // 0x350
    chainsaw::Ch1f6z0WaterUpdater* _WaterUpdater_k__BackingField; // 0x358
    int32_t _LastPivotArmIndex_k__BackingField; // 0x360
    char pad_364[0x4];
    chainsaw::Ch1f6z0GrenadeShellGenerator* _GrenadeShellGenerator_k__BackingField; // 0x368
}; // Size: 0x370
#pragma pack(pop)
