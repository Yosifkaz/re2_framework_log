#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
#include ".\EmGrenadeShell.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Ch1f6z0GrenadeShell;
class via::GameObject;
class via::render::Mesh;
class chainsaw::Ch1f6z0GrenadeShellInfoUserData;
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0GrenadeShell : public chainsaw::EmGrenadeShell {
public:
    class MaterialParamData : public chainsaw::AppObjectBase {
    public:
        uint32_t _MaterialIndex_k__BackingField; // 0x10
        uint32_t _VariableIndex_k__BackingField; // 0x14
    }; // Size: 0x18

    class MaterialParamData__ {
    }; // Size: 0x0

    class __c__DisplayClass77_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1f6z0GrenadeShell* __4__this; // 0x10
        float lifeTimeRate; // 0x18
    }; // Size: 0x1c

    class EffectType__ {
    }; // Size: 0x0

    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EffectType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObjectRef _FallingGameObject; // 0x2a0
    via::render::Mesh* _GroundObjectMesh_k__BackingField; // 0x2d0
    chainsaw::EnemyHeadUpdater* _OwnerHeadUpdater_k__BackingField; // 0x2d8
    chainsaw::Ch1f6z0GrenadeShellInfoUserData* _ShellInfoUserData_k__BackingField; // 0x2e0
    bool _CanDropItem_k__BackingField; // 0x2e8
    char pad_2e9[0x3];
    int32_t _CurrentState_k__BackingField; // 0x2ec
    chainsaw::Ch1f6z0GrenadeShell::MaterialParamData__* _GroundMaterialParamDatas_k__BackingField; // 0x2f0
    int32_t _GroundMaterialParamLength_k__BackingField; // 0x2f8
    bool _IsReadyMaterialParam_k__BackingField; // 0x2fc
    bool _IsOverlapping_k__BackingField; // 0x2fd
    bool _IsArmShell_k__BackingField; // 0x2fe
    bool _IsRuptured_k__BackingField; // 0x2ff
    float _DestroyTimeLagTimer_k__BackingField; // 0x300
    char pad_304[0x4];
    uint64_t _SoundGameObjectId; // 0x308
    bool _LastOverlapping; // 0x310
    char pad_311[0x3];
    float _LifeTime; // 0x314
}; // Size: 0x318
#pragma pack(pop)
