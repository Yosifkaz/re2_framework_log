#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::CharacterInitialSettings : public chainsaw::AppObjectBase {
public:
    int32_t _CharacterMaxHP; // 0x10
}; // Size: 0x14
#pragma pack(pop)
