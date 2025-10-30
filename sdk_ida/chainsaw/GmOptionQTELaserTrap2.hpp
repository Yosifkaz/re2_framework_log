#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOption.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\GameObjectRef.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionQTELaserTrap2 : public chainsaw::GmOption {
public:
    via::vec3 _EmUserStartPos; // 0x50
    char pad_6c[0x4];
    via::GameObjectRef _ControlEmSpawner; // 0x70
}; // Size: 0xa0
#pragma pack(pop)
