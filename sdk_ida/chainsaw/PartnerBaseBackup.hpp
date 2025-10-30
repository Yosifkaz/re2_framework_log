#pragma once
#include ".\PlayerBaseBackup.hpp"
class Backup;
class System::Byte__;
#pragma pack(push, 1)
class chainsaw::PartnerBaseBackup : public chainsaw::PlayerBaseBackup {
public:
    bool ThinkEnable; // 0xb8
    bool IsFollow; // 0xb9
    char pad_ba[0x2];
    int32_t CurrentPositioningType; // 0xbc
    chainsaw::Npc::ExperienceParam::Backup* ExperienceParamBackup; // 0xc0
    System::Byte__* GivingAmmoLimit; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)
