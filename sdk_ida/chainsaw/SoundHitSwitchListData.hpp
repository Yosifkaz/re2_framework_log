#pragma once
#include ".\AppUserdataBase.hpp"
class soundlib::SoundSwitchApp_1_chainsaw::character::AttackType_;
class soundlib::SoundSwitchApp_1_soundlib::EnumBool_;
class soundlib::SoundSwitchApp_1_chainsaw::character::BodyParts_;
class soundlib::SoundSwitchApp_1_chainsaw::HitManager::AttackEnchant_;
#pragma pack(push, 1)
class chainsaw::SoundHitSwitchListData : public chainsaw::AppUserdataBase {
public:
    soundlib::SoundSwitchApp_1_chainsaw::character::AttackType_* _AttackType; // 0x20
    soundlib::SoundSwitchApp_1_chainsaw::character::BodyParts_* _DamageParts; // 0x28
    soundlib::SoundSwitchApp_1_chainsaw::HitManager::AttackEnchant_* _Enchant; // 0x30
    soundlib::SoundSwitchApp_1_soundlib::EnumBool_* _Kill; // 0x38
    soundlib::SoundSwitchApp_1_soundlib::EnumBool_* _Armored; // 0x40
}; // Size: 0x48
#pragma pack(pop)
