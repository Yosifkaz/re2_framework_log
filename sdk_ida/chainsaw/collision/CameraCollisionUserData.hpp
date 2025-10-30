#pragma once
#include "..\..\via\physics\UserData.hpp"
#pragma pack(push, 1)
class chainsaw::collision::CameraCollisionUserData : public via::physics::UserData {
public:
    int32_t _Role; // 0x10
}; // Size: 0x14
#pragma pack(pop)
