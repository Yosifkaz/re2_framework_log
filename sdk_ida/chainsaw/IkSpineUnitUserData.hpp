#pragma once
#include ".\AnimationControlUnitUserData.hpp"
class via::motion::IkSpineConformGroundResourceHolder;
#pragma pack(push, 1)
class chainsaw::IkSpineUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    via::motion::IkSpineConformGroundResourceHolder* _Resource; // 0x20
}; // Size: 0x28
#pragma pack(pop)
