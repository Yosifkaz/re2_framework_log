#pragma once
#include ".\CharacterSpawnParam.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::DollNpcSpawnParam : public chainsaw::CharacterSpawnParam {
public:
    System::String* _Key; // 0xf0
    System::String* _ConvCharaID; // 0xf8
    uint32_t _KeyHash; // 0x100
    char pad_104[0x4];
}; // Size: 0x108
#pragma pack(pop)
