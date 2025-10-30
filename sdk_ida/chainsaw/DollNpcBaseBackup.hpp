#pragma once
#include ".\CharacterBackup.hpp"
class chainsaw::DollNpcBackup;
#pragma pack(push, 1)
class chainsaw::DollNpcBaseBackup : public chainsaw::CharacterBackup {
public:
    uint32_t _DollNpcBaseBackupVersion; // 0x80
    uint32_t _EdgeVersion_k__BackingField; // 0x84
    chainsaw::DollNpcBackup* DollNpcBackup; // 0x88
}; // Size: 0x90
#pragma pack(pop)
