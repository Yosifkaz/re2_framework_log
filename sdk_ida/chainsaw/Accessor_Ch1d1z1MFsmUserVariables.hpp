#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch1d1z1MFsmUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _StateEnd; // 0x10
    via::userdata::Variable* _EnableLadderUp; // 0x18
    via::userdata::Variable* _IsMoveArrived; // 0x20
    via::userdata::Variable* _Guard; // 0x28
    via::userdata::Variable* _MotionVariationIndex; // 0x30
    via::userdata::Variable* _DamageRot; // 0x38
    via::userdata::Variable* _DamageDir; // 0x40
    via::userdata::Variable* _IsBackDamage; // 0x48
    via::userdata::Variable* _IsWalkingNormal; // 0x50
    via::userdata::Variable* _IsRunning; // 0x58
    via::userdata::Variable* _IsWalkingGuard; // 0x60
    via::userdata::Variable* _IsWalkingMenacing; // 0x68
    via::userdata::Variable* _IsWalkingLowerWeapon; // 0x70
    via::userdata::Variable* _MoveDirectionBlendRate; // 0x78
    via::userdata::Variable* _VoiceFacial; // 0x80
    via::userdata::Variable* _TurnDirNo; // 0x88
    via::userdata::Variable* _TurnType; // 0x90
}; // Size: 0x98
#pragma pack(pop)
