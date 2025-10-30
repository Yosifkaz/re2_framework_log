#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmWeaponMerchant;
class via::physics::Collider;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomGmWeaponMerchantLastConv : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmWeaponMerchant* _WeaponMerchant; // 0x50
    via::physics::Collider* _ConvHit; // 0x58
    int32_t _ConvHitID; // 0x60
    char pad_64[0x4];
    System::Guid _ConvMessageID; // 0x68
}; // Size: 0x88
#pragma pack(pop)
