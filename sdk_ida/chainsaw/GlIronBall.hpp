#pragma once
#include "..\via\vec3.hpp"
#include ".\GlRigidBase.hpp"
class chainsaw::GlIronBallGenerator;
class chainsaw::HitController;
class chainsaw::PortrayalSettings;
class via::GameObject;
class via::physics::Collider__;
#pragma pack(push, 1)
class chainsaw::GlIronBall : public chainsaw::GlRigidBase {
public:
    bool HaveToDestroy; // 0x70
    char pad_71[0x3];
    float MinSpeed; // 0x74
    float AddRate; // 0x78
    float AccelRate; // 0x7c
    int32_t MaxAccelNum; // 0x80
    float WaitTime; // 0x84
    chainsaw::GlIronBallGenerator* Generator; // 0x88
    float AtkMinSpeed; // 0x90
    int32_t accelNum; // 0x94
    float TimeCounter; // 0x98
    char pad_9c[0x4];
    via::GameObject* _AtkObj; // 0xa0
    via::physics::Collider__* _AtkColliders; // 0xa8
    via::GameObject* _EffectPos; // 0xb0
    via::GameObject* _TerrainEffectPos; // 0xb8
    chainsaw::HitController* _HitCtri; // 0xc0
    chainsaw::PortrayalSettings* _Port; // 0xc8
    via::vec3 _Normal; // 0xd0
    char pad_ec[0x4];
    bool oldPause; // 0xf0
    char pad_f1[0x3];
    float _Radius; // 0xf4
    int32_t _IsEmOverlapping; // 0xf8
    char pad_fc[0x4];
}; // Size: 0x100
#pragma pack(pop)
