#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::physics::Colliders;
class chainsaw::PortrayalSettings;
class chainsaw::GimmickSubSpeedUpDrill;
class via::physics::Collider__;
class via::motion::MotionFsm2;
class chainsaw::HitController;
class via::navigation::AIMapEffector__;
class Work;
#pragma pack(push, 1)
class chainsaw::GmDrillTrap : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::vec3 DrillTopPos; // 0x80
    char pad_9c[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    via::physics::Colliders* _Colliders; // 0xa8
    via::physics::Collider__* _AtkColls; // 0xb0
    chainsaw::HitController* _HitCtrl; // 0xb8
    via::navigation::AIMapEffector__* _Effectors; // 0xc0
    chainsaw::GimmickSubSpeedUpDrill* _SubSpeedUp; // 0xc8
    float _SpeedPerSec; // 0xd0
    float _CurrentSpeed; // 0xd4
    float _TargetPosZ; // 0xd8
    char pad_dc[0x4];
    chainsaw::GimmickSubSpeedUpDrill::Work* _SpeedUpWork; // 0xe0
    char pad_e8[0x8];
    via::vec3 _InitialPos; // 0xf0
    char pad_10c[0x14];
}; // Size: 0x120
#pragma pack(pop)
