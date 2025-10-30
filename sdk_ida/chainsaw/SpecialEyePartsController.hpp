#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh;
class via::Float2__;
class chainsaw::SpecialEyeColorOptionApplier;
class via::GameObject;
class System::String;
#pragma pack(push, 1)
class chainsaw::SpecialEyePartsController : public chainsaw::AppBehaviorBase {
public:
    bool _SpecifyObject; // 0x50
    char pad_51[0x3];
    int32_t _MeshPartsNo; // 0x54
    via::Float2__* _ColorExtraParam; // 0x58
    System::String* _FaceObjectName; // 0x60
    bool _EnablePartControl; // 0x68
    char pad_69[0x7];
    via::GameObject* _TargetObject; // 0x70
    via::render::Mesh* _Mesh; // 0x78
    bool _IsRequestDisp; // 0x80
    char pad_81[0x3];
    int32_t _CurrentColorType; // 0x84
    chainsaw::SpecialEyeColorOptionApplier* _SpecialEyeColorOptionApplier; // 0x88
}; // Size: 0x90
#pragma pack(pop)
