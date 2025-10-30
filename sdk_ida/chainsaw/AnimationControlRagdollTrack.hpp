#pragma once
#include ".\AppTracksBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::AnimationControlRagdollTrack : public chainsaw::AppTracksBase {
public:
    bool _Enable; // 0x14
    bool _EnableAddImpulse; // 0x15
    char pad_16[0x2];
    float _AddImpulsePower; // 0x18
    char pad_1c[0x4];
    System::String* _AddImpulseJoint; // 0x20
    bool _KeepInertia; // 0x28
    bool _ClearMotion; // 0x29
    char pad_2a[0x2];
    int32_t _BlendRagdollState; // 0x2c
    int32_t _BlendRagdollType; // 0x30
    bool _DisableKeyFrameControlStrength; // 0x34
    char pad_35[0x3];
    float _DisableKeyFrameTime; // 0x38
    bool _ChangeRagdollState; // 0x3c
    char pad_3d[0x3];
    float _ReturnRagdollTime; // 0x40
    bool _IsRandomizeEnableFrame; // 0x44
    char pad_45[0x3];
    float _DelayRange; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
