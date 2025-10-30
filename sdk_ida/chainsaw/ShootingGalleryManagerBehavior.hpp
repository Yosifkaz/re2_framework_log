#pragma once
#include "..\System\Guid.hpp"
#include "..\share\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::ShootingGalleryManagerBehavior : public share::AppBehaviorBase {
public:
    int32_t _TempSubWeaponId; // 0x50
    char pad_54[0x4];
    System::Guid _TempSubWeaponGuid; // 0x58
}; // Size: 0x78
#pragma pack(pop)
