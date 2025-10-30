#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f5z1CeilingFall : public chainsaw::AppBehaviorBase {
public:
    System::Guid _Flag; // 0x50
    via::vec3 BackUpPos; // 0x70
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
