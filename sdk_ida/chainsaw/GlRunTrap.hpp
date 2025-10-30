#pragma once
#include ".\GlBase.hpp"
class via::physics::Colliders;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::GlRunTrap : public chainsaw::GlBase {
public:
    via::physics::Colliders* _Cols; // 0x50
    chainsaw::HitController* _HitCtrl; // 0x58
}; // Size: 0x60
#pragma pack(pop)
