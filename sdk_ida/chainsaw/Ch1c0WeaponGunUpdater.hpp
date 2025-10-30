#pragma once
#include ".\AppBehaviorBase.hpp"
class via::Joint;
class via::motion::Motion;
class via::render::Mesh;
class System::String;
#pragma pack(push, 1)
class chainsaw::Ch1c0WeaponGunUpdater : public chainsaw::AppBehaviorBase {
public:
    via::motion::Motion* _Motion; // 0x50
    via::render::Mesh* _Mesh; // 0x58
    System::String* _MuzzleJointName; // 0x60
    via::Joint* _MuzzleJoint_k__BackingField; // 0x68
}; // Size: 0x70
#pragma pack(pop)
