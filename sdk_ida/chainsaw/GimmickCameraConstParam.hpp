#pragma once
#include "..\via\clr\ManagedObject.hpp"
class via::GameObject;
class System::String;
#pragma pack(push, 1)
class chainsaw::GimmickCameraConstParam : public via::clr::ManagedObject {
public:
    via::GameObject* _TargetObject; // 0x10
    System::String* _JointName; // 0x18
}; // Size: 0x20
#pragma pack(pop)
