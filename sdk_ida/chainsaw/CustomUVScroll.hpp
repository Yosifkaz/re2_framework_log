#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::CustomUVScroll : public chainsaw::AppBehaviorBase {
public:
    System::String* _TargetMatName; // 0x50
    System::String* _TargetVariableEnableName; // 0x58
    System::String* _TargetVariableLoopTimeName; // 0x60
    uint32_t _MatIndex; // 0x68
    uint32_t _VarEnableIndex; // 0x6c
    uint32_t _VarScrollTImeIndex; // 0x70
    char pad_74[0x4];
    via::render::Mesh* _Mesh; // 0x78
}; // Size: 0x80
#pragma pack(pop)
