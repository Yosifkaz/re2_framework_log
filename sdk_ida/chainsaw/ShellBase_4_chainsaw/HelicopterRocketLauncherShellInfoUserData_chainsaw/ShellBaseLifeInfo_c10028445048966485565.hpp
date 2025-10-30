#pragma once
#include "..\..\..\via\vec3.hpp"
class chainsaw::Arms;
class chainsaw::ShellOptionInfo;
class via::physics::RequestSetCollider;
class System::Action;
class chainsaw::HelicopterRocketLauncherShellInfoUserData;
class chainsaw::ShellCastResult;
class chainsaw::HitController;
class chainsaw::EPVExpertObjectLandingCustom;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::ShellBase_4_chainsaw::HelicopterRocketLauncherShellInfoUserData_chainsaw::ShellBaseLifeInfo_c10028445048966485565 {
public:
    char pad_0[0xc0];
    chainsaw::ShellOptionInfo* _ShellOptionInfo_k__BackingField; // 0xc0
    bool _ObjectPoolEnable_k__BackingField; // 0xc8
    char pad_c9[0x3];
    float _CurrentProgressRate_k__BackingField; // 0xcc
    chainsaw::ShellCastResult* _CastHitResult_k__BackingField; // 0xd0
    chainsaw::Arms* _OwnerArms_k__BackingField; // 0xd8
    bool _IsFinished_k__BackingField; // 0xe0
    char pad_e1[0x3];
    float _MoveFixBlur_k__BackingField; // 0xe4
    int32_t _State; // 0xe8
    char pad_ec[0x4];
    chainsaw::HelicopterRocketLauncherShellInfoUserData* _ShellInfoUserData; // 0xf0
    chainsaw::HitController* _HitController; // 0xf8
    System::Action* ReleaseSelf; // 0x100
    chainsaw::EPVExpertObjectLandingCustom* _EpvExpertObjectLanding; // 0x108
    float _LifeTimeCount; // 0x110
    float _MoveDistance; // 0x114
    float _CustomDistance; // 0x118
    char pad_11c[0x4];
    via::vec3 _OldPosition; // 0x120
    char pad_13c[0x4];
    bool _IgnoreGravityDistanceDisable_k__BackingField; // 0x140
    char pad_141[0x7];
    via::physics::RequestSetCollider* _RequestSetCollider; // 0x148
    chainsaw::SoundContainerApp* _OwnerContainer; // 0x150
    chainsaw::SoundContainerApp* _ShellContainer; // 0x158
    uint32_t __SoundTrgGenerated_k__BackingField; // 0x160
    uint32_t __SoundTrgFlyby_k__BackingField; // 0x164
    uint32_t __SoundTrgTerrainHit_k__BackingField; // 0x168
    uint32_t __SoundTrgExplosion_k__BackingField; // 0x16c
    bool _SoundTerrainHitTriggered; // 0x170
    bool _SoundFlybyEnable; // 0x171
    char pad_172[0x2];
    float _SoundFlybyRange; // 0x174
    bool _SoundFlybyTriggered; // 0x178
    char pad_179[0x3];
    uint32_t _AttackID; // 0x17c
    uint32_t requestSetNum; // 0x180
}; // Size: 0x184
#pragma pack(pop)
