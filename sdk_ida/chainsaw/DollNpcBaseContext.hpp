#pragma once
#include ".\CharacterContext.hpp"
class System::String;
class chainsaw::DollNpcBackup;
#pragma pack(push, 1)
class chainsaw::DollNpcBaseContext : public chainsaw::CharacterContext {
public:
    uint32_t _KeyHash_k__BackingField; // 0x260
    float _RunAccelRate_k__BackingField; // 0x264
    chainsaw::DollNpcBackup* _DollNpcBackup_k__BackingField; // 0x268
    System::String* _Key; // 0x270
    System::String* _ConvCharaID; // 0x278
}; // Size: 0x280
#pragma pack(pop)
