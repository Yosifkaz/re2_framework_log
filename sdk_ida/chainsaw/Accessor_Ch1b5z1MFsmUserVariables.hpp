#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch1b5z1MFsmUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _StateEnd; // 0x10
    via::userdata::Variable* _MotionVariationIndex; // 0x18
    via::userdata::Variable* _HitPunchSide; // 0x20
    via::userdata::Variable* _Turning; // 0x28
    via::userdata::Variable* _MoveDir; // 0x30
    via::userdata::Variable* _TurnDirNo; // 0x38
    via::userdata::Variable* _FaceSelect; // 0x40
    via::userdata::Variable* _VoiceFacial; // 0x48
}; // Size: 0x50
#pragma pack(pop)
