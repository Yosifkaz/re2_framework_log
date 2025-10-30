#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh;
class System::String;
class chainsaw::CustomJointPulleys;
class chainsaw::GmCorrelatedShutter;
#pragma pack(push, 1)
class chainsaw::Custom_gm80_573 : public chainsaw::AppBehaviorBase {
public:
    System::String* _TargetMatName; // 0x50
    System::String* _TargetVariableName; // 0x58
    uint32_t _MatIndex; // 0x60
    uint32_t _VarIndex; // 0x64
    uint32_t _MatNameHash; // 0x68
    uint32_t _VarNameHash; // 0x6c
    via::render::Mesh* _Mesh; // 0x70
    chainsaw::GmCorrelatedShutter* _Shutter; // 0x78
    chainsaw::CustomJointPulleys* _JPulleys; // 0x80
}; // Size: 0x88
#pragma pack(pop)
