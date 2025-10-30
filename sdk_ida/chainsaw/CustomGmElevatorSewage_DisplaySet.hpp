#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Int32__;
class via::render::Mesh;
class via::Transform;
class via::render::MaterialParam__;
#pragma pack(push, 1)
class chainsaw::CustomGmElevatorSewage_DisplaySet : public chainsaw::AppBehaviorBase {
public:
    System::Int32__* _MatA; // 0x50
    via::render::Mesh* _MeshDisp; // 0x58
    via::Transform* _DispP0; // 0x60
    via::Transform* _DispP1; // 0x68
    via::Transform* _DispPoint; // 0x70
    via::render::MaterialParam__* _MatParamA; // 0x78
}; // Size: 0x80
#pragma pack(pop)
