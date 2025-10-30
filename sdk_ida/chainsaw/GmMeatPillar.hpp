#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::render::Mesh;
class chainsaw::PortrayalSettings;
class System::Collections::Generic::List_1_chainsaw::GmMeatPillar::DamageInfo_;
class via::GameObject;
class chainsaw::GmMeatPillar;
class DamageInfo;
class chainsaw::GmOptionMeatPillar;
class chainsaw::HitController;
class System::String;
class via::physics::Colliders;
class via::threading::SimpleReaderWriterLock;
class via::effect::script::ObjectEffectManager;
class via::physics::RequestSetCollider;
class chainsaw::SequenceTrackUpdater;
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::GmMeatPillar::EffectInfo_;
#pragma pack(push, 1)
class chainsaw::GmMeatPillar : public chainsaw::GmBase {
public:
    class DamageInfo : public chainsaw::AppObjectBase {
    public:
        int32_t Damage; // 0x10
        uint32_t AttackId; // 0x14
        float Timer; // 0x18
    }; // Size: 0x1c

    class DamageInfo__ {
    }; // Size: 0x0

    class EffectInfo : public chainsaw::AppObjectBase {
    public:
        class IDs : public chainsaw::AppObjectBase {
        public:
            uint32_t _ContainerID; // 0x10
            uint32_t _ElementID; // 0x14
        }; // Size: 0x18

        chainsaw::GmMeatPillar::EffectInfo::IDs* _NormalID; // 0x10
        chainsaw::GmMeatPillar::EffectInfo::IDs* _CriticalID; // 0x18
        uint32_t _EnableWeaponTypes; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class EffectInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass60_0 {
    public:
        char pad_0[0x10];
        int32_t i; // 0x10
        char pad_14[0x4];
        chainsaw::GmMeatPillar* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass66_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
    }; // Size: 0x18

    class RoutineType__ {
    }; // Size: 0x0

    class SubRoutineType__ {
    }; // Size: 0x0

    class WeaponFlag__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SubRoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WeaponFlag : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::HitController* _HitController; // 0x80
    chainsaw::GmOptionMeatPillar* _Option; // 0x88
    int32_t _CurrHitPoint; // 0x90
    int32_t _CurrRoutine; // 0x94
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    System::String* _CurrFsmPortrayalKey; // 0xa0
    via::render::Mesh* _Mesh; // 0xa8
    via::physics::Colliders* _Colliders; // 0xb0
    System::Collections::Generic::List_1_chainsaw::GmMeatPillar::DamageInfo_* _DamageRequestList; // 0xb8
    via::threading::SimpleReaderWriterLock* _DamageLock; // 0xc0
    System::Collections::Generic::List_1_chainsaw::GmMeatPillar::DamageInfo_* _DamageInfoList; // 0xc8
    via::effect::script::ObjectEffectManager* _EffectManager; // 0xd0
    via::physics::RequestSetCollider* _RequestSetCollider; // 0xd8
    uint32_t _AttackID; // 0xe0
    char pad_e4[0x4];
    chainsaw::SequenceTrackUpdater* _SeqTrackUpdater; // 0xe8
    System::Guid _SeqHandle; // 0xf0
    via::vec3 _RemoveWallUnseenStartPoint; // 0x110
    char pad_12c[0x4];
    System::Collections::Generic::List_1_chainsaw::GmMeatPillar::EffectInfo_* _EffectInfoList; // 0x130
    via::GameObjectRef _WallUnseenRef; // 0x138
}; // Size: 0x168
#pragma pack(pop)
