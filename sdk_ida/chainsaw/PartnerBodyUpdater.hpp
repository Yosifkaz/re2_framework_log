#pragma once
#include ".\PlayerBodyUpdater.hpp"
class chainsaw::IkLeg2Unit;
class chainsaw::CharacterBodyNatureConditionDriver;
class chainsaw::FootLockDriver;
class chainsaw::PartnerUpperArmBlendMaskDriver;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::HideCameraNear;
class chainsaw::PartnerClosedPositionController;
#pragma pack(push, 1)
class chainsaw::PartnerBodyUpdater : public chainsaw::PlayerBodyUpdater {
public:
    chainsaw::IkLeg2Unit* __IkLeg2Unit_k__BackingField; // 0x4d0
    chainsaw::FootLockDriver* __FootLockDriver_k__BackingField; // 0x4d8
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x4e0
    chainsaw::CharacterBodyNatureConditionDriver* _NatureConditionDriver_k__BackingField; // 0x4e8
    chainsaw::PartnerUpperArmBlendMaskDriver* _UpperArmBlendMaskDriver; // 0x4f0
    chainsaw::HideCameraNear* _HideCameraNear_k__BackingField; // 0x4f8
    chainsaw::PartnerClosedPositionController* _PartnerClosedPositionController_k__BackingField; // 0x500
}; // Size: 0x508
#pragma pack(pop)
