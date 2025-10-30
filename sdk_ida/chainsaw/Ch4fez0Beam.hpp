#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::character::ch4fez0::BeamAttackParam;
class chainsaw::Ch4fez0BeamParamUserData;
class chainsaw::HitController;
class chainsaw::AsyncCastSphere;
class via::physics::RequestSetCollider;
class chainsaw::Ch4fez0BodyUpdater;
class via::effect::script::CreatedEffectContainer;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch4fez0Beam : public chainsaw::AppBehaviorBase {
public:
    class SmokePositionObject : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Position_k__BackingField; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class SmokePositionObject__ {
    }; // Size: 0x0

    class __c__DisplayClass145_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch4fez0Beam::SmokePositionObject* newSmokePosObj; // 0x10
    }; // Size: 0x18

    class BeanLengthState__ {
    }; // Size: 0x0

    class HitNormalType__ {
    }; // Size: 0x0

    class BeanLengthState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HitNormalType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch4fez0Beam::SmokePositionObject__* _SmokePositionObjects_k__BackingField; // 0x50
    uint32_t _BeamNo; // 0x58
    char pad_5c[0x4];
    chainsaw::Ch4fez0BeamParamUserData* _BeamParamUserData; // 0x60
    via::GameObjectRef _PositionObject_NearestPL; // 0x68
    bool _bTrackView; // 0x98
    bool _bPreTrackView; // 0x99
    char pad_9a[0x6];
    chainsaw::HitController* __HitController_k__BackingField; // 0xa0
    via::physics::RequestSetCollider* __RequestSetCollider_k__BackingField; // 0xa8
    chainsaw::AsyncCastSphere* __AsyncCastRay_k__BackingField; // 0xb0
    chainsaw::Ch4fez0BodyUpdater* __BodyUpdater_k__BackingField; // 0xb8
    via::effect::script::CreatedEffectContainer* _TerrainHitEffectContainer_k__BackingField; // 0xc0
    int32_t __beamLengthState_k__BackingField; // 0xc8
    float __beamLengthStateTimer_k__BackingField; // 0xcc
    float __beamLengthStateMaxTime_k__BackingField; // 0xd0
    float __beamScaleZ_k__BackingField; // 0xd4
    float __beamScaleXY_k__BackingField; // 0xd8
    uint32_t __beamColliderID_k__BackingField; // 0xdc
    int32_t __BeamInfoKeyNo_k__BackingField; // 0xe0
    uint32_t _TrackBeamInfoKeyNo; // 0xe4
    char pad_e8[0x8];
    via::vec3 __bakLocalPos_k__BackingField; // 0xf0
    char pad_10c[0x4];
    chainsaw::character::ch4fez0::BeamAttackParam* _CurrentBeamAttackParam; // 0x110
    via::GameObject* __PlayerObject_k__BackingField; // 0x118
    bool __IsHitTerrain_k__BackingField; // 0x120
    char pad_121[0xf];
    via::vec3 __EndPosition_k__BackingField; // 0x130
    char pad_14c[0x4];
    int32_t __HitNormalType_k__BackingField; // 0x150
    int32_t _HitWaterMaxCount_k__BackingField; // 0x154
    float _HitWaterThresholdDistance_k__BackingField; // 0x158
    float _HitWaterDurationSec_k__BackingField; // 0x15c
    float _HitWaterIntervalSec_k__BackingField; // 0x160
    bool _IsActiveHitWaterTimer_k__BackingField; // 0x164
    char pad_165[0x3];
    float _HitWaterTimer_k__BackingField; // 0x168
    char pad_16c[0x4];
}; // Size: 0x170
#pragma pack(pop)
