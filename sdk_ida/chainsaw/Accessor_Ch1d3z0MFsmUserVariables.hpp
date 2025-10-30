#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch1d3z0MFsmUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _IsUnderWater; // 0x10
    via::userdata::Variable* _IsFlying; // 0x18
    via::userdata::Variable* _MoveDirection; // 0x20
    via::userdata::Variable* _WatchDirection; // 0x28
    via::userdata::Variable* _FloorDirection; // 0x30
    via::userdata::Variable* _StepDirection; // 0x38
    via::userdata::Variable* _CanRegisterDeadBody; // 0x40
    via::userdata::Variable* _ShouldMoveStraight; // 0x48
    via::userdata::Variable* _hasKnifeEscaped; // 0x50
    via::userdata::Variable* _hasButtonEscaped; // 0x58
    via::userdata::Variable* _IsGrappleLoop; // 0x60
    via::userdata::Variable* _IsDown; // 0x68
    via::userdata::Variable* _OnWall; // 0x70
    via::userdata::Variable* _IsParryReaction; // 0x78
    via::userdata::Variable* _IsGroundMoveMot; // 0x80
    via::userdata::Variable* _HasHitObstacleL; // 0x88
    via::userdata::Variable* _HasHitObstacleR; // 0x90
    via::userdata::Variable* _HasRunawayPosition; // 0x98
    via::userdata::Variable* _AddMotion_Fly; // 0xa0
    via::userdata::Variable* _IsHitFlash; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
