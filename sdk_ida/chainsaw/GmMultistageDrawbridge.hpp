#pragma once
#include ".\GmBase.hpp"
class Param__;
class System::String;
class chainsaw::SoundContainerApp;
class via::physics::Collider;
class chainsaw::SoundSupportSettings;
class via::Joint;
class chainsaw::PortrayalSettings;
class chainsaw::CustomJointPulleys;
#pragma pack(push, 1)
class chainsaw::GmMultistageDrawbridge : public chainsaw::GmBase {
public:
    System::String* _JointName; // 0x80
    int32_t _AxisIndex; // 0x88
    float _StartAngle; // 0x8c
    float _EndAngle; // 0x90
    float _AngleAccel; // 0x94
    float _BounceCoef; // 0x98
    float _SoundThresholdA; // 0x9c
    float _SoundThresholdB; // 0xa0
    char pad_a4[0x4];
    chainsaw::SoundContainerApp* _Snd; // 0xa8
    chainsaw::SoundSupportSettings* _SndSupp; // 0xb0
    chainsaw::PortrayalSettings* _Port; // 0xb8
    int32_t _WeightNum; // 0xc0
    char pad_c4[0x4];
    chainsaw::CheckFlagSettings::Param__* _CkParam; // 0xc8
    via::Joint* _Jnt; // 0xd0
    int32_t _CntCur; // 0xd8
    char pad_dc[0x4];
    via::physics::Collider* _ColTerrain; // 0xe0
    float _AngleCur; // 0xe8
    float _AngleTarget; // 0xec
    float _AngleSpeed; // 0xf0
    int32_t _IsMove; // 0xf4
    float _AngleLength; // 0xf8
    char pad_fc[0x4];
    chainsaw::CustomJointPulleys* _JPulleys; // 0x100
}; // Size: 0x108
#pragma pack(pop)
