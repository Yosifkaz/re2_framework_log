#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::IgnoreCameraHitInfo : public via::clr::ManagedObject {
public:
    via::vec3 _CurrentStartPos; // 0x10
    char pad_2c[0x4];
    via::vec3 _StartPos; // 0x30
    char pad_4c[0x10];
}; // Size: 0x5c
#pragma pack(pop)
