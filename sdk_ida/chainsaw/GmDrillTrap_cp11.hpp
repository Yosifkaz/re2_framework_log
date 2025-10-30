#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Guid.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GimmickSubSpeedUpDrill_cp11;
class via::physics::Colliders;
class Work;
class System::String;
class via::motion::MotionFsm2;
class chainsaw::PortrayalSettings;
class via::navigation::AIMapEffector__;
class via::render::Mesh;
class via::physics::Collider;
class via::effect::script::CreatedEffectContainer;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::GmDrillTrap_cp11 : public chainsaw::GmBase {
public:
    class MoveType__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class MoveType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::vec3 DrillTopPos; // 0x80
    char pad_9c[0x4];
    float _LoopCameraShakeIntervalSec; // 0xa0
    int32_t _MoveType; // 0xa4
    int32_t _Routine; // 0xa8
    int32_t _Rno; // 0xac
    via::motion::MotionFsm2* _MotFsm; // 0xb0
    chainsaw::PortrayalSettings* _Portrayal; // 0xb8
    via::physics::Colliders* _Colliders; // 0xc0
    via::navigation::AIMapEffector__* _Effectors; // 0xc8
    via::render::Mesh* _Mesh; // 0xd0
    chainsaw::GimmickSubSpeedUpDrill_cp11* _SubSpeedUp; // 0xd8
    via::physics::Collider* _AtkColl; // 0xe0
    float _SpeedPerSec; // 0xe8
    float _CurrentSpeed; // 0xec
    float _TargetPosZ; // 0xf0
    char pad_f4[0x4];
    chainsaw::GimmickSubSpeedUpDrill_cp11::Work* _SpeedUpWork; // 0xf8
    via::vec3 _InitialPos; // 0x100
    char pad_11c[0x4];
    via::effect::script::CreatedEffectContainer* _LoopEffect; // 0x120
    chainsaw::SequenceTrackUpdater* _SeqUpdater; // 0x128
    System::Guid _SeqGmHandleTiming; // 0x130
    bool _ActivateTimeKey; // 0x150
    char pad_151[0x3];
    float _KeyTargetPosZ; // 0x154
    System::String* _TargetPosZKey; // 0x158
    bool _ActivateTargetPosZKey; // 0x160
    char pad_161[0x3];
    float _CameraShakeInterval; // 0x164
    char pad_168[0x8];
}; // Size: 0x170
#pragma pack(pop)
