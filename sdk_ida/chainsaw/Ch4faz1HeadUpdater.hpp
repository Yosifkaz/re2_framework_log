#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\AppObjectBase.hpp"
#include ".\Ch4faHeadUpdaterBase.hpp"
class chainsaw::Ch4faz1HeadUpdater;
class chainsaw::Ch4faz1MoveUpdater;
class via::render::VolumetricFog;
class Battle2Params;
class chainsaw::character::ch4fa::ForceCameraParam;
class chainsaw::Ch4faz1Context;
class chainsaw::Ch4faz1BodyUpdater;
class Battle1Params;
class chainsaw::Accessor_Ch4faBtUserVariables;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class chainsaw::character::ch4faz1::MoveInfo;
#pragma pack(push, 1)
class chainsaw::Ch4faz1HeadUpdater : public chainsaw::Ch4faHeadUpdaterBase {
public:
    class BattleParameterBase : public chainsaw::AppObjectBase {
    public:
        class DamageFlag : public chainsaw::AppObjectBase {
        public:
            float _HpRate; // 0x10
            bool _flag; // 0x14
            char pad_15[0x3];
        }; // Size: 0x18

        class DamageFlag__ {
        }; // Size: 0x0

        chainsaw::Ch4faz1Context* _Context_k__BackingField; // 0x10
        chainsaw::Ch4faz1HeadUpdater* _HeadUpdater_k__BackingField; // 0x18
        chainsaw::Ch4faz1BodyUpdater* _BodyUpdater_k__BackingField; // 0x20
        bool _IsInitialize_k__BackingField; // 0x28
        bool _RequestLargeDown_k__BackingField; // 0x29
        bool _RequestScreechDamage_k__BackingField; // 0x2a
        bool _RequestScreech_k__BackingField; // 0x2b
        char pad_2c[0x4];
        chainsaw::Ch4faz1HeadUpdater::BattleParameterBase::DamageFlag__* _LargeDownDamageFlags_k__BackingField; // 0x30
        float _HitPointRatio_k__BackingField; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class Battle1Parameter : public chainsaw::Ch4faz1HeadUpdater::BattleParameterBase {
    public:
        chainsaw::Ch4faz1SpawnParam::Battle1Params* _Battle1Params_k__BackingField; // 0x40
        char pad_48[0x8];
        via::vec3 _Phase3StartPoint_k__BackingField; // 0x50
        char pad_6c[0x4];
    }; // Size: 0x70

    class Battle2Parameter : public chainsaw::Ch4faz1HeadUpdater::BattleParameterBase {
    public:
        chainsaw::Ch4faz1SpawnParam::Battle2Params* _Battle2Params_k__BackingField; // 0x40
        bool _RequestScreechWait; // 0x48
        bool _RequestScreechWaitEnd; // 0x49
        char pad_4a[0x6];
        via::render::VolumetricFog* _VolumetricFog; // 0x50
    }; // Size: 0x58

    class __c__DisplayClass228_0 {
    public:
        char pad_0[0x10];
        chainsaw::character::ch4fa::ForceCameraParam* param; // 0x10
    }; // Size: 0x18

    chainsaw::Ch4faz1Context* _Context; // 0x550
    chainsaw::Ch4faz1BodyUpdater* _BodyUpdater; // 0x558
    chainsaw::Accessor_Ch4faBtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x560
    chainsaw::Ch4faz1MoveUpdater* _MoveUpdater; // 0x568
    int32_t _MoveType_k__BackingField; // 0x570
    int32_t _DirectionType_k__BackingField; // 0x574
    int32_t _AvoidType_k__BackingField; // 0x578
    bool _IsWince_k__BackingField; // 0x57c
    bool _IsSpawn_k__BackingField; // 0x57d
    char pad_57e[0x2];
    System::Collections::Generic::HashSet_1_System::UInt32_* _ForbidActions_k__BackingField; // 0x580
    char pad_588[0x8];
    System::Nullable_1_via::vec3_ _TerrainActionTargetPosition_k__BackingField; // 0x590
    char pad_5cc[0x4];
    chainsaw::character::ch4faz1::MoveInfo* _MoveInfo; // 0x5d0
    bool _NoWinceAndStopping; // 0x5d8
    char pad_5d9[0x3];
    int32_t _CurrentPlayerWeapon; // 0x5dc
    float _TrapProvocationActionRate; // 0x5e0
    bool _TriedActionTrapProvocation; // 0x5e4
    bool _IsDamageWarpTimer; // 0x5e5
    char pad_5e6[0x2];
    float _DamageWarpTimer; // 0x5e8
    bool _IsBlendFogDensity; // 0x5ec
    char pad_5ed[0x3];
    float _FogDensityDelayTime; // 0x5f0
    float _FogDensityDelayTimer; // 0x5f4
    float _FogDensityBlendTime; // 0x5f8
    float _FogDensityBlendTimer; // 0x5fc
    float _BeginFogDensity; // 0x600
    float _EndFogDensity; // 0x604
    bool _IsRequestConv_MeleeChance; // 0x608
    bool _IsEndRichTutorial107; // 0x609
    char pad_60a[0x6];
}; // Size: 0x610
#pragma pack(pop)
