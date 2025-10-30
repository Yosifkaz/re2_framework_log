#pragma once
#include ".\GmGondolaEnemyBase.hpp"
class via::Joint;
class chainsaw::EmShellCh1c0z0ThrowingExtraGenerator;
class chainsaw::WeaponIgnitionController;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::GmGondolaCrossBow : public chainsaw::GmGondolaEnemyBase {
public:
    bool _Fiexed; // 0x180
    char pad_181[0x7];
    chainsaw::EmShellCh1c0z0ThrowingExtraGenerator* _ShellGenerator; // 0x188
    chainsaw::WeaponIgnitionController* _IgnitionController; // 0x190
    chainsaw::AsyncCastRay* _ViewChecker; // 0x198
    via::Joint* _ViewCheckJoint; // 0x1a0
    bool _ClearViewTarget; // 0x1a8
    char pad_1a9[0x3];
    int32_t _CrossBowCount_k__BackingField; // 0x1ac
}; // Size: 0x1b0
#pragma pack(pop)
