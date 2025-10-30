#pragma once
#include ".\ReNetUnitBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::ReNetUnit_MercenariesInGame : public chainsaw::ReNetUnitBase {
public:
    System::String* _GameId; // 0x10
    int64_t _StageId; // 0x18
    int32_t _CharacterId; // 0x20
    char pad_24[0x4];
    int64_t _CostumeId; // 0x28
}; // Size: 0x30
#pragma pack(pop)
