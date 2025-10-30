#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include ".\GmBase.hpp"
class chainsaw::PortrayalSettings;
class System::String;
class via::effect::script::ObjectEffectManager;
class via::physics::ShapeCastQuery;
class via::vec3__;
class chainsaw::GmWave;
class via::physics::ShapeCastResult;
class via::physics::Colliders;
class chainsaw::AsyncCastRay;
class chainsaw::JetSkiWaveSetting;
class via::physics::ShapeClosestQuery;
class via::physics::ShapeClosestResult;
class via::physics::ConvexShape;
#pragma pack(push, 1)
class chainsaw::GmJetSkiDebri : public chainsaw::GmBase {
public:
    class CollideEventTrigger : public chainsaw::AppObjectBase {
    public:
        System::String* _TriggerID; // 0x10
        float _MinSpeed; // 0x18
        int32_t _DirectCallEffectID; // 0x1c
        int32_t _DirectCallEffectElement; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class CollideEventTrigger__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        float _PrevAveWaterHeight; // 0x10
        float _CurrAveWaterHeight; // 0x14
        float _CollideEventInterval; // 0x18
        char pad_1c[0x4];
        chainsaw::PortrayalSettings* _PortrayalSettings; // 0x20
        via::effect::script::ObjectEffectManager* _EffectManager; // 0x28
    }; // Size: 0x30

    float _LastSpeedWhenCollideJetSki_k__BackingField; // 0x80
    float _DamageRate; // 0x84
    float _AnchorSpringPower; // 0x88
    float _AnchorSpringMaxAccel; // 0x8c
    float _SinkRadius; // 0x90
    float _Mass; // 0x94
    char pad_98[0x8];
    via::vec3 _LocalMassOfCenterOffset; // 0xa0
    float _BuoyancyDensity; // 0xbc
    float _WaterVelocityDrag; // 0xc0
    float _WaterSpeedDamper; // 0xc4
    float _FloaterRadius; // 0xc8
    char pad_cc[0x4];
    via::vec3__* _FloaterPositions; // 0xd0
    chainsaw::GmJetSkiDebri::CollideEventTrigger__* _CollideEventTriggers; // 0xd8
    float _CollideEventSpan; // 0xe0
    float _HitElapsedTimer; // 0xe4
    float _CurrentBuoyancyDensity; // 0xe8
    bool _RefreshShapeStatus; // 0xec
    char pad_ed[0x3];
    via::vec3 _LocalShapeOffset; // 0xf0
    char pad_10c[0x4];
    via::Quaternion _InertiaTensorRotation; // 0x110
    via::vec3 _PrevVelocity; // 0x130
    char pad_14c[0x4];
    via::vec3 _PrevAngularVelocity; // 0x150
    char pad_16c[0x4];
    via::vec3 _RigidCurrPos; // 0x170
    char pad_18c[0x4];
    via::Quaternion _RigidCurrRot; // 0x190
    chainsaw::AsyncCastRay* _WaterCastRay; // 0x1b0
    chainsaw::GmWave* _CurrentGimmickWave; // 0x1b8
    float _WaveTimer; // 0x1c0
    char pad_1c4[0x4];
    chainsaw::JetSkiWaveSetting* _WaveSetting; // 0x1c8
    via::physics::ShapeCastQuery* _ShapeCastQuery; // 0x1d0
    via::physics::ShapeCastResult* _ShapeCastResult; // 0x1d8
    via::physics::ShapeClosestQuery* _ShapeClosestQuery; // 0x1e0
    via::physics::ShapeClosestResult* _ShapeClosestResult; // 0x1e8
    via::vec3 _HitOffsetAccumulation; // 0x1f0
    char pad_20c[0x4];
    float _HitAccumulationWeight; // 0x210
    float _HitAccumulationBlendRate; // 0x214
    uint32_t _TerrainHitLevel; // 0x218
    char pad_21c[0x4];
    via::physics::ConvexShape* _Shape; // 0x220
    char pad_228[0x8];
    via::Quaternion _ShapeRotation; // 0x230
    chainsaw::GmJetSkiDebri::Work* _Work; // 0x250
    char pad_258[0x8];
}; // Size: 0x260
#pragma pack(pop)
