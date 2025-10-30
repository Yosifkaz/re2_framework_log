#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::PlayerCameraParam;
class via::Joint;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::CameraPositionParam : public via::clr::ManagedObject {
public:
    via::GameObject* _Object; // 0x10
    via::Joint* _Joint; // 0x18
    chainsaw::PlayerCameraParam* _Param; // 0x20
}; // Size: 0x28
#pragma pack(pop)
