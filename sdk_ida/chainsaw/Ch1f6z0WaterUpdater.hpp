#pragma once
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class via::vec3__;
class via::effect::script::CreatedEffectContainer;
class via::physics::CollisionFilterResourceHolder;
class via::Joint;
class chainsaw::Ch1f6z0WaterParamUserData;
class via::physics::FilterInfo;
class via::GameObject;
class chainsaw::character::ch1f6z0::WaterCostumeUnit;
class chainsaw::Ch1f6z0BodyUpdater;
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::Ch1f6z0WaterUpdater::JointLog_;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0WaterUpdater : public chainsaw::AppBehaviorBase {
public:
    class SmokePositionObject : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Position_k__BackingField; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class SmokePositionObject__ {
    }; // Size: 0x0

    class JointLog : public chainsaw::AppObjectBase {
    public:
        float TimeStamp; // 0x10
        char pad_14[0x4];
        via::vec3__* JointPositions; // 0x18
    }; // Size: 0x20

    class JointLog__ {
    }; // Size: 0x0

    class __c__DisplayClass173_0 {
    public:
        char pad_0[0x10];
        float timeLimit; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass189_0 {
    public:
        char pad_0[0x10];
        via::vec3 rootPosition; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass190_0 {
    public:
        char pad_0[0x10];
        via::vec3 rootPosition; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass196_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1f6z0WaterUpdater::SmokePositionObject* newSmokePosObj; // 0x10
    }; // Size: 0x18

    class HitNormal__ {
    }; // Size: 0x0

    class HitNormal : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1f6z0WaterUpdater::SmokePositionObject__* _SmokePositionObjects_k__BackingField; // 0x50
    chainsaw::Ch1f6z0WaterParamUserData* _WaterParamUserData; // 0x58
    via::GameObjectRef _PositionObject_NearestPL; // 0x60
    via::GameObject* _PositionObject_NearestPL_k__BackingField; // 0x90
    via::GameObject* _PositionObject_WaterHitPos_k__BackingField; // 0x98
    via::Joint* _WaterRootJoint_k__BackingField; // 0xa0
    chainsaw::character::ch1f6z0::WaterCostumeUnit* _CostumeUnit_k__BackingField; // 0xa8
    chainsaw::Ch1f6z0BodyUpdater* _BodyUpdater_k__BackingField; // 0xb0
    via::effect::script::CreatedEffectContainer* _WaterEffectContainer_k__BackingField; // 0xb8
    via::effect::script::CreatedEffectContainer* _TerrainHitEffectContainer_k__BackingField; // 0xc0
    bool _IsHitTerrain_k__BackingField; // 0xc8
    char pad_c9[0x7];
    via::vec3 _EndPosition_k__BackingField; // 0xd0
    char pad_ec[0x4];
    int32_t _CurrentState_k__BackingField; // 0xf0
    char pad_f4[0x4];
    chainsaw::Timer* _StateTimer_k__BackingField; // 0xf8
    float _ActiveTimer_k__BackingField; // 0x100
    char pad_104[0x4];
    System::Collections::Generic::List_1_chainsaw::Ch1f6z0WaterUpdater::JointLog_* _JointLogs_k__BackingField; // 0x108
    int32_t _HitNormalType_k__BackingField; // 0x110
    char pad_114[0x4];
    via::GameObject* _TargetObject_k__BackingField; // 0x118
    via::vec3 _TargetDirection_k__BackingField; // 0x120
    float _HitWaterThresholdDistance_k__BackingField; // 0x13c
    float _HitWaterDurationSec_k__BackingField; // 0x140
    float _HitWaterIntervalSec_k__BackingField; // 0x144
    int32_t _HitWaterYMaxCount_k__BackingField; // 0x148
    float _HitWaterYThresholdDistance_k__BackingField; // 0x14c
    float _HitWaterYDurationSec_k__BackingField; // 0x150
    float _HitWaterYIntervalSec_k__BackingField; // 0x154
    int32_t _HitWaterFallMaxCount_k__BackingField; // 0x158
    float _HitWaterFallThresholdDistance_k__BackingField; // 0x15c
    float _HitWaterFallDurationSec_k__BackingField; // 0x160
    float _HitWaterFallIntervalSec_k__BackingField; // 0x164
    float _CurrentHitWaterTimer_k__BackingField; // 0x168
    float _CurrentHitWaterThresholdDistance_k__BackingField; // 0x16c
    float _CurrentHitWaterDurationSec_k__BackingField; // 0x170
    float _CurrentHitWaterIntervalSec_k__BackingField; // 0x174
    int32_t _CurrentHitWaterMaxCount_k__BackingField; // 0x178
    bool _IsActiveHitWaterTimer_k__BackingField; // 0x17c
    char pad_17d[0x3];
}; // Size: 0x180
#pragma pack(pop)
