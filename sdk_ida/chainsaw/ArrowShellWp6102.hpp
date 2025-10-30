#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Nullable_1_via\Quaternion_.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\Quaternion.hpp"
#include ".\BulletShell.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ArrowShellWp6102;
class System::Action_1_share::GameObjectStateSetResult_;
class chainsaw::Timer;
class via::Joint;
class via::GameObject;
class chainsaw::BombShellGenerator;
class System::Action_1_System::UInt32_;
class via::effect::script::ObjectEffectManager;
class chainsaw::ArrowBombShellGeneratorUserData;
class via::physics::Collidable;
class via::dynamics::RigidBodySet;
class chainsaw::DropItemContext;
class chainsaw::DropItem;
#pragma pack(push, 1)
class chainsaw::ArrowShellWp6102 : public chainsaw::BulletShell {
public:
    class ChildObjectSetting : public via::clr::ManagedObject {
    public:
        via::GameObjectRef _NormalGameObjectRef; // 0x10
        char pad_40[0x10];
    }; // Size: 0x50

    class __c__DisplayClass98_0 {
    public:
        char pad_0[0x10];
        via::GameObject* damageGameObj; // 0x10
        chainsaw::ArrowShellWp6102* __4__this; // 0x18
        via::vec3 ofsPos; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class __c__DisplayClass99_0 {
    public:
        char pad_0[0x10];
        chainsaw::ArrowShellWp6102* __4__this; // 0x10
        via::GameObject* damageGameObj; // 0x18
        System::Action_1_share::GameObjectStateSetResult_* __9__1; // 0x20
    }; // Size: 0x28

    class ArrowBombEffectID__ {
    }; // Size: 0x0

    class ArrowBulletEffectType__ {
    }; // Size: 0x0

    class BombState__ {
    }; // Size: 0x0

    class ArrowType__ {
    }; // Size: 0x0

    class ArrowType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ArrowBombEffectID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ArrowBulletEffectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BombState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t STATE_STATIC; // 0x1a8
    uint32_t STATE_DYNAMIC; // 0x1ac
    uint32_t STATE_KEYFRAME; // 0x1b0
    uint32_t STATE_DISABLE; // 0x1b4
    int32_t _CurrentArrowType_k__BackingField; // 0x1b8
    char pad_1bc[0x4];
    chainsaw::BombShellGenerator* _BombShellGenerator_k__BackingField; // 0x1c0
    chainsaw::Timer* BombEffectTimer; // 0x1c8
    System::Nullable_1_via::vec3_ HitPos; // 0x1d0
    char pad_20c[0x4];
    System::Nullable_1_via::vec3_ FollowObjectPosition; // 0x210
    char pad_24c[0x4];
    chainsaw::ArrowShellWp6102::ChildObjectSetting* _BodyObjectSettings; // 0x250
    via::effect::script::ObjectEffectManager* _ObjectEffectManager; // 0x258
    chainsaw::ArrowBombShellGeneratorUserData* _ArrowBombShellGeneratorUserData; // 0x260
    via::Joint* _JointTarget; // 0x268
    via::vec3 _StartPosition; // 0x270
    char pad_28c[0x4];
    bool _IsFindTarget; // 0x290
    char pad_291[0x7];
    via::physics::Collidable* _SensorCollidable; // 0x298
    bool _IsNeedExplosionImmediately; // 0x2a0
    char pad_2a1[0x7];
    System::Action_1_System::UInt32_* OnGenerateBomb; // 0x2a8
    via::dynamics::RigidBodySet* _RigidBody; // 0x2b0
    chainsaw::Timer* _ReboundingTimer; // 0x2b8
    bool _IsInWater; // 0x2c0
    char pad_2c1[0x3];
    uint32_t _SoundTrgAlertStart; // 0x2c4
    uint32_t _SoundTrgAlertStop; // 0x2c8
    char pad_2cc[0x4];
    chainsaw::Timer* _LightLoopTimer; // 0x2d0
    chainsaw::DropItemContext* _MineItemContext; // 0x2d8
    chainsaw::DropItem* _MineItem; // 0x2e0
    int32_t _DrawSelfCounter; // 0x2e8
    int32_t _DropItemStageID; // 0x2ec
    via::vec3 _DropItemPosition; // 0x2f0
    char pad_30c[0x4];
}; // Size: 0x310
#pragma pack(pop)
