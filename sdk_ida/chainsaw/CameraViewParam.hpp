#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::CameraViewParam : public via::clr::ManagedObject {
public:
    float _FieldOfView; // 0x10
    float _NearClipPlane; // 0x14
    float _FarClipPlane; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
