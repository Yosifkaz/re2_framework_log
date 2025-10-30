#pragma once
#include "..\..\via\GameObjectRef.hpp"
#include "..\..\via\Behavior.hpp"
class via::Joint;
class via::GameObject;
class via::Camera;
class System::String;
class System::String__;
#pragma pack(push, 1)
class app::facial::FacialCamera : public via::Behavior {
public:
    char pad_48[0x8];
    via::GameObject* _Target_k__BackingField; // 0x50
    via::Joint* _TargetJoint_k__BackingField; // 0x58
    float _Distance_k__BackingField; // 0x60
    float _Pitch_k__BackingField; // 0x64
    float _Yaw_k__BackingField; // 0x68
    char pad_6c[0x4];
    via::GameObjectRef _TargetRef; // 0x70
}; // Size: 0xa0
#pragma pack(pop)
