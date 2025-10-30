#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
class via::GameObject;
class via::render::Mesh;
class chainsaw::GmOptionFloat;
#pragma pack(push, 1)
class chainsaw::CustomGmSensorBomb : public chainsaw::AppBehaviorBase {
public:
    System::String* _TargetMatName; // 0x50
    uint32_t _MatNameHash; // 0x58
    uint32_t _MatIndex; // 0x5c
    uint32_t _VarIndex; // 0x60
    char pad_64[0x4];
    via::GameObject* _LaserObj; // 0x68
    via::render::Mesh* _Mesh; // 0x70
    chainsaw::GmOptionFloat* _Opt; // 0x78
}; // Size: 0x80
#pragma pack(pop)
