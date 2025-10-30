#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\EmShell.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class via::Joint;
class share::GameObjectParentSetArgs;
class chainsaw::EmShellCh1c0z0ThrowingExtra;
class chainsaw::ShellDummyBase;
class chainsaw::EnemyBodyUpdater;
class via::effect::script::ObjectEffectManager;
class via::effect::script::CreatedEffectContainer;
class EnemyActionSignInfo;
class chainsaw::ActionSignHitInfo;
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0ThrowingExtra : public chainsaw::EmShell {
public:
    class __c__DisplayClass189_0 {
    public:
        char pad_0[0x10];
        int32_t reason; // 0x10
        char pad_14[0xc];
        via::vec3 dropVector; // 0x20
    }; // Size: 0x3c

    class __c__DisplayClass190_0 {
    public:
        char pad_0[0x10];
        chainsaw::EmShellCh1c0z0ThrowingExtra* __4__this; // 0x10
        via::GameObject* targetParent; // 0x18
        share::GameObjectParentSetArgs* parentArgs; // 0x20
    }; // Size: 0x28

    class CharacterHitStingMode__ {
    }; // Size: 0x0

    class CharacterHitStingMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyBodyUpdater* _BodyUpdater_k__BackingField; // 0x1b8
    via::effect::script::ObjectEffectManager* _EffectManager_k__BackingField; // 0x1c0
    via::effect::script::CreatedEffectContainer* _OnEffectContainer_k__BackingField; // 0x1c8
    bool _IsFiredFromInsideCamera_k__BackingField; // 0x1d0
    char pad_1d1[0x3];
    uint32_t __SoundTrgGenerated_k__BackingField; // 0x1d4
    uint32_t __SoundTrgFlyby_k__BackingField; // 0x1d8
    uint32_t __SoundTrgTerrainHit_k__BackingField; // 0x1dc
    uint32_t __SoundTrgThrowingStart_k__BackingField; // 0x1e0
    uint32_t __SoundTrgThrowingStop_k__BackingField; // 0x1e4
    uint32_t __SoundTrgThrowingPierece_k__BackingField; // 0x1e8
    uint32_t __SoundTrgThrowingRepel_k__BackingField; // 0x1ec
    uint32_t __SoundTrgThrowingDrop_k__BackingField; // 0x1f0
    uint32_t __SoundTrgThrowingShotDown_k__BackingField; // 0x1f4
    float _PermitStingTerrainAngleDeg; // 0x1f8
    System::Nullable_1_System::Single_ _BlockStingTerrainPercent; // 0x1fc
    char pad_214[0x4];
    chainsaw::ShellDummyBase* _GeneratedShellDummy_k__BackingField; // 0x218
    System::Nullable_1_via::vec3_ targetOffset; // 0x220
    float VerticalFixBlur; // 0x25c
    via::Range VerticalBlurRange; // 0x260
    uint32_t OnEffectContainerID; // 0x278
    uint32_t OnEffectElementID; // 0x27c
    bool _IsPermitGrappleHit; // 0x280
    char pad_281[0x7];
    chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* ActionSignInfo; // 0x288
    bool isEnableActionSine; // 0x290
    char pad_291[0x3];
    uint32_t actionSignCollisionID; // 0x294
    chainsaw::ActionSignHitInfo* _ActionSignHitInfo; // 0x298
    via::GameObject* _WeaponGameObject; // 0x2a0
    int32_t _WeaponID; // 0x2a8
    bool IsDamaged; // 0x2ac
    bool IsStopped; // 0x2ad
    bool StingTerrain; // 0x2ae
    char pad_2af[0x1];
    float CharacterStingTime; // 0x2b0
    bool DropStart; // 0x2b4
    bool Rolling; // 0x2b5
    bool UseGenerateRotation; // 0x2b6
    char pad_2b7[0x1];
    via::Joint* _StingJointTarget_k__BackingField; // 0x2b8
    via::vec3 StartPosition; // 0x2c0
    char pad_2dc[0x4];
    via::Quaternion RotationOffset; // 0x2e0
    System::Nullable_1_System::Single_ WaterPosY; // 0x300
}; // Size: 0x318
#pragma pack(pop)
