#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppBehaviorBase.hpp"
class via::Joint;
class via::GameObject;
class System::String;
class chainsaw::GmElevatorDoor;
#pragma pack(push, 1)
class chainsaw::CustomGmElevatorBarDoor : public chainsaw::AppBehaviorBase {
public:
    bool _CancelTranslate; // 0x50
    char pad_51[0x7];
    System::String* _RotationJointName; // 0x58
    float _RotationDegree; // 0x60
    char pad_64[0xc];
    via::vec3 _RotationAxis; // 0x70
    char pad_8c[0x4];
    via::vec3 _Pos0; // 0x90
    char pad_ac[0x4];
    via::Quaternion _BarDoorDefaultRot; // 0xb0
}; // Size: 0xd0
#pragma pack(pop)
