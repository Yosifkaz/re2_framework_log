#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::Ch1b7z0BodyUpdater;
class via::physics::RequestSetCollider;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0DummyArrow : public chainsaw::AppBehaviorBase {
public:
    System::Guid _TrackGuid_k__BackingField; // 0x50
    via::physics::RequestSetCollider* _RequestSetCollider; // 0x70
    chainsaw::HitController* _HitController; // 0x78
}; // Size: 0x80
#pragma pack(pop)
