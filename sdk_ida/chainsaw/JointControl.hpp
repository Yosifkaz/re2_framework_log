#pragma once
#include ".\AppObjectBase.hpp"
class via::Joint;
class System::String;
#pragma pack(push, 1)
class chainsaw::JointControl : public chainsaw::AppObjectBase {
public:
    class RotateInfo : public chainsaw::AppObjectBase {
    public:
        float _AngleDeg; // 0x10
        float _AngleSpeed; // 0x14
        bool _IsAngleAxisX; // 0x18
        bool _IsAngleAxisY; // 0x19
        bool _IsAngleAxisZ; // 0x1a
        char pad_1b[0x1];
    }; // Size: 0x1c

    via::Joint* _Joint_k__BackingField; // 0x10
    System::String* _JointName_k__BackingField; // 0x18
    uint32_t _JointHash_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::JointControl::RotateInfo* _RotateParam_k__BackingField; // 0x28
    float _CurrentFigureEightAngleDeg; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
