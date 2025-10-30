#pragma once
#include ".\PartnerBaseBackup.hpp"
#pragma pack(push, 1)
class chainsaw::ChCommonPnBackup : public chainsaw::PartnerBaseBackup {
public:
    uint32_t _ChCommonPnBackupVersion; // 0xd0
    uint32_t _EdgeVersion_k__BackingField; // 0xd4
}; // Size: 0xd8
#pragma pack(pop)
