#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch1d2z0MFsmUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _MoveDirection; // 0x10
    via::userdata::Variable* _WatchDirection; // 0x18
    via::userdata::Variable* _ActionDirection; // 0x20
    via::userdata::Variable* _hasKnifeEscaped; // 0x28
    via::userdata::Variable* _hasButtonEscaped; // 0x30
    via::userdata::Variable* _IsRunning; // 0x38
    via::userdata::Variable* _IsJumping; // 0x40
    via::userdata::Variable* _IsDown; // 0x48
    via::userdata::Variable* _LatestDownLeft; // 0x50
    via::userdata::Variable* _BurstRandomParam; // 0x58
    via::userdata::Variable* _HasAttackPermit_Ch2a1z0; // 0x60
    via::userdata::Variable* _IsTentacleActivated; // 0x68
    via::userdata::Variable* _HasAttackHit; // 0x70
    via::userdata::Variable* _IsNavigationFailed; // 0x78
    via::userdata::Variable* _HasNavigatePosition; // 0x80
    via::userdata::Variable* _ShouldCancelGrapple; // 0x88
    via::userdata::Variable* _KillTarget; // 0x90
    via::userdata::Variable* _ReadyHedgeJump; // 0x98
    via::userdata::Variable* _MotionFBLR; // 0xa0
    via::userdata::Variable* _TentacleLengthRate; // 0xa8
    via::userdata::Variable* _HasHitObstacleL; // 0xb0
    via::userdata::Variable* _HasHitObstacleR; // 0xb8
    via::userdata::Variable* _HasHitObstacleL_Long; // 0xc0
    via::userdata::Variable* _HasHitObstacleR_Long; // 0xc8
    via::userdata::Variable* _DeadByFlash; // 0xd0
    via::userdata::Variable* _CanRegisterDeadBody; // 0xd8
}; // Size: 0xe0
#pragma pack(pop)
