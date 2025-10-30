#pragma once
#include ".\CharacterBackup.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PartnerNpcBackup;
class chainsaw::WeaponID__;
#pragma pack(push, 1)
class chainsaw::PlayerBaseBackup : public chainsaw::CharacterBackup {
public:
    class GameSaveDataVersionHistory__ {
    }; // Size: 0x0

    class GameSaveDataVersionHistory : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _PlayerBaseBackupVersion; // 0x80
    uint32_t _EdgeVersion_k__BackingField; // 0x84
    int32_t EquipWeaponType; // 0x88
    uint32_t CostumePresetID; // 0x8c
    uint32_t ScenarioCostumePresetID; // 0x90
    int32_t LightType; // 0x94
    chainsaw::PartnerNpcBackup* PartnerNpcBackup; // 0x98
    int32_t LastDamageCategory; // 0xa0
    int32_t LastDamageSide; // 0xa4
    chainsaw::WeaponID__* MountWeaponIDs; // 0xa8
    bool IsAutoRecovery; // 0xb0
    char pad_b1[0x3];
    int32_t GutsValue; // 0xb4
}; // Size: 0xb8
#pragma pack(pop)
