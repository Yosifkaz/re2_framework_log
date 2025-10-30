#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ShootingGallery2ControlUserdata;
#pragma pack(push, 1)
class chainsaw::ShootingGalleryControllerBase : public chainsaw::AppBehaviorBase {
public:
    chainsaw::ShootingGallery2ControlUserdata* UserdataControl; // 0x50
}; // Size: 0x58
#pragma pack(pop)
