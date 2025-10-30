#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\EnemyBodyUpdater.hpp"
#include "..\System\Enum.hpp"
class chainsaw::character::ch4fa::VanishController;
class via::effect::script::CreatedEffectContainer;
class System::Collections::Generic::List_1_chainsaw::character::ch4fa::AlphaController_;
class chainsaw::Ch4faMeatSpear;
class chainsaw::character::ch4fa::TimerEvent;
class chainsaw::FootLockDriverUserData;
class chainsaw::Ch4faHeadUpdaterBase;
class chainsaw::Ch4faBodyCostumeDriver;
class chainsaw::Accessor_Ch4faMFsmUserVariables;
class chainsaw::IkLeg2Unit;
class chainsaw::FootLockDriver;
class System::Collections::Generic::List_1_System::Guid_;
class chainsaw::character::ch4fa::MotionMoveDirectionInfo;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch4faBodyUpdaterBase : public chainsaw::EnemyBodyUpdater {
public:
    class FadeState__ {
    }; // Size: 0x0

    class FadeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch4faMeatSpear* _MeatSpear_k__BackingField; // 0x330
    chainsaw::character::ch4fa::TimerEvent* _TimerEvent_k__BackingField; // 0x338
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData_k__BackingField; // 0x340
    bool _AutoFootLockEnable_k__BackingField; // 0x348
    char pad_349[0x7];
    chainsaw::character::ch4fa::VanishController* _VanishController_k__BackingField; // 0x350
    System::Collections::Generic::List_1_chainsaw::character::ch4fa::AlphaController_* _AlphaController_SpearAppearance_Rate_k__BackingField; // 0x358
    System::Collections::Generic::List_1_chainsaw::character::ch4fa::AlphaController_* _AlphaController_SpearVanish_Rate_k__BackingField; // 0x360
    chainsaw::Ch4faBodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x368
    chainsaw::Accessor_Ch4faMFsmUserVariables* _MotionFsmHub_k__BackingField; // 0x370
    char pad_378[0x8];
    via::vec3 _CurrentPositionForMFsm_k__BackingField; // 0x380
    char pad_39c[0x4];
    via::vec3 _HomingTargetPosition_k__BackingField; // 0x3a0
    char pad_3bc[0x4];
    chainsaw::FootLockDriver* _FootLockDriver; // 0x3c0
    System::Guid _LayerUpdatedEventID; // 0x3c8
    char pad_3e8[0x8];
    System::Guid _MoveTrackTaskID; // 0x3f0
    via::Joint* _TargetHeadJoint; // 0x410
    float _DamageVanishHole_Scale; // 0x418
    float _DamageVanishHole_FadeOutTime; // 0x41c
    float _DamageVanishHole_FadeInTime; // 0x420
    char pad_424[0x4];
    via::effect::script::CreatedEffectContainer* _AppearEffect; // 0x428
    via::effect::script::CreatedEffectContainer* _DisappearEffect; // 0x430
    via::effect::script::CreatedEffectContainer* _DamageDisappearEffect; // 0x438
    bool _IsFading_k__BackingField; // 0x440
    char pad_441[0xf];
}; // Size: 0x450
#pragma pack(pop)
