#pragma once
#include "..\via\Quaternion.hpp"
#include "..\System\Nullable_1_via\Range_.hpp"
#include "..\via\vec3.hpp"
#include ".\EmShellDummy.hpp"
class via::GameObject;
class chainsaw::Timer;
class System::Func_2_via::GameObject_System::Boolean_;
class chainsaw::WeaponIgnitionController;
class chainsaw::Ch1c0DropWeaponUserdata;
class via::dynamics::RigidBodySet;
class via::render::Mesh;
class WrappedArrayContainer_PartsEnable;
class via::effect::script::ObjectEffectManager;
class chainsaw::AsyncCastRays;
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0ShellDummy : public chainsaw::EmShellDummy {
public:
    class __c {
    }; // Size: 0x0

    char pad_b4[0xc];
    chainsaw::WeaponIgnitionController* _WeaponIgnitionController_k__BackingField; // 0xc0
    chainsaw::Timer* _StickKeepTimer_k__BackingField; // 0xc8
    int32_t _StickEndDropWeaponReason_k__BackingField; // 0xd0
    char pad_d4[0x4];
    System::Func_2_via::GameObject_System::Boolean_* CheckRemoveStickFunc; // 0xd8
    via::GameObject* _OwnerGameObject_k__BackingField; // 0xe0
    chainsaw::Ch1c0DropWeaponUserdata* _DropWeaponUserdata; // 0xe8
    via::vec3 _DropPositionOffset; // 0xf0
    char pad_10c[0x4];
    via::render::Mesh::WrappedArrayContainer_PartsEnable* _OriginalPartsEnables; // 0x110
    float _CheckSleepStartTimer; // 0x118
    int32_t _DropReason_k__BackingField; // 0x11c
    bool _IsEndOnOwnerDestroy; // 0x120
    char pad_121[0x7];
    via::effect::script::ObjectEffectManager* _EffectManagerRef; // 0x128
    chainsaw::AsyncCastRays* _CastRays; // 0x130
    bool _WaterEffectCalled; // 0x138
    bool _BanWaterEffect; // 0x139
    char pad_13a[0x2];
    uint32_t _WaterContainerID; // 0x13c
    uint32_t _WaterElementID; // 0x140
    char pad_144[0x4];
    via::effect::script::CreatedEffectContainer* _CreatedWaterEffect; // 0x148
    via::Quaternion ResetRot; // 0x150
}; // Size: 0x170
#pragma pack(pop)
