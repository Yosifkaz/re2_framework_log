#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::ZoneFlagApplier : public chainsaw::AppBehaviorBase {
public:
    System::Guid _Flag; // 0x50
    bool _FlagEnable; // 0x70
    char pad_71[0x7];
    via::physics::Colliders* _CollidersComp; // 0x78
}; // Size: 0x80
#pragma pack(pop)
