#pragma once
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyCommonParamUserData.hpp"
#include "..\via\clr\ManagedObject.hpp"
class DisappearActionParameter;
class System::Collections::Generic::List_1_chainsaw::character::ch4faz0::Ch4faz0ForbidActionInfo_;
class chainsaw::NameHash;
class System::Collections::Generic::List_1_chainsaw::Ch4faz0ParamUserData::TimerInfo_;
class chainsaw::character::ch4fa::MotionMoveDirectionSettings;
class chainsaw::character::ch4faz0::GrappleSettings;
class BackStepInfo;
#pragma pack(push, 1)
class chainsaw::Ch4faz0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    class TimerInfo : public via::clr::ManagedObject {
    public:
        chainsaw::NameHash* _KeyNameHash; // 0x10
        float _Time; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class TimerInfo__ {
    }; // Size: 0x0

    class BattleRange : public chainsaw::AppObjectBase {
    public:
        via::Range _NearRange; // 0x10
        char pad_28[0x8];
    }; // Size: 0x30

    class ExtraDropItemData : public chainsaw::AppObjectBase {
    public:
        class DropData : public chainsaw::AppObjectBase {
        public:
            int32_t _ItemID; // 0x10
            int32_t _Weight; // 0x14
            float _Rate; // 0x18
            int32_t _DropCount; // 0x1c
        }; // Size: 0x20

        class DropData__ {
        }; // Size: 0x0

        bool _Enabled; // 0x10
        char pad_11[0x3];
        int32_t _DropThreshold; // 0x14
        chainsaw::Ch4faz0ParamUserData::ExtraDropItemData::DropData__* _DropData; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass94_0 {
    public:
        char pad_0[0x10];
        uint32_t keyNameHash; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::Ch4faz0ParamUserData::TimerInfo_* _Timer; // 0x1b0
    float _AwayTargetWarpCoolTime; // 0x1b8
    char pad_1bc[0x4];
    chainsaw::Ch4faz0ParamUserData::BattleRange* _Battle1Range; // 0x1c0
    chainsaw::Ch4faz0ParamUserData::BattleRange* _Battle2Range; // 0x1c8
    chainsaw::character::ch4fa::MotionMoveDirectionSettings* _MotionMoveDirectionInfo; // 0x1d0
    chainsaw::Ch4faz1ParamUserData::DisappearActionParameter* _DisappearActionParameter; // 0x1d8
    float _DamageVanishHole_Scale; // 0x1e0
    float _DamageVanishHole_FadeOutTime; // 0x1e4
    float _DamageVanishHole_FadeInTime; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::NameHash* _AvoidBaseJoint; // 0x1f0
    chainsaw::Ch4faz1ParamUserData::BackStepInfo* _BackstepInfo; // 0x1f8
    chainsaw::character::ch4faz0::GrappleSettings* _GrappleSettings; // 0x200
    System::Collections::Generic::List_1_chainsaw::character::ch4faz0::Ch4faz0ForbidActionInfo_* _PresetForbidActions; // 0x208
    float _AttackCoolTime; // 0x210
    char pad_214[0x4];
    chainsaw::Ch4faz0ParamUserData::ExtraDropItemData* _ExtraDropItemChp0; // 0x218
    chainsaw::Ch4faz0ParamUserData::ExtraDropItemData* _ExtraDropItemChp1; // 0x220
}; // Size: 0x228
#pragma pack(pop)
