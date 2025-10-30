#pragma once
#include ".\AppTracksBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::IkHumanRetargetBakedAttribute : public chainsaw::AppTracksBase {
public:
    char pad_14[0x4];
    System::String* _Name; // 0x18
    System::String* _RE_DummyJoint0; // 0x20
    int32_t _RE_DummyJointIndex0; // 0x28
    float _RE_AnimationCurve0; // 0x2c
    int32_t _RE_ConstraintTargetIndex0; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
