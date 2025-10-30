#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_InstalledMachineGun_Shooter_FsmUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _IsShooting; // 0x10
    via::userdata::Variable* _IsIntervalWait; // 0x18
    via::userdata::Variable* _YawBlendRate; // 0x20
    via::userdata::Variable* _PitchBlendRate; // 0x28
    via::userdata::Variable* _MoveState; // 0x30
    via::userdata::Variable* _ShootState; // 0x38
    via::userdata::Variable* _MotionType; // 0x40
}; // Size: 0x48
#pragma pack(pop)
