#pragma once
#include ".\AppObjectBase.hpp"
class via::dynamics::FilterInfo;
class via::physics::FilterInfo;
#pragma pack(push, 1)
class chainsaw::ShellFilterInfo : public chainsaw::AppObjectBase {
public:
    via::physics::FilterInfo* Terrain; // 0x10
    via::physics::FilterInfo* Damage; // 0x18
    via::dynamics::FilterInfo* Dynamics; // 0x20
}; // Size: 0x28
#pragma pack(pop)
