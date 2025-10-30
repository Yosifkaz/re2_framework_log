#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::CharacterRelocationPointSetting : public chainsaw::AppObjectBase {
public:
    int32_t _RelocationPointType; // 0x10
    char pad_14[0x4];
    System::String* _KeyName; // 0x18
    uint32_t _KeyNameHash; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
