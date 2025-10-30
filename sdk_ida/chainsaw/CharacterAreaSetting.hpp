#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::CharacterAreaSetting : public chainsaw::AppObjectBase {
public:
    int32_t _AreaType; // 0x10
    uint32_t _KeyNameHash; // 0x14
}; // Size: 0x18
#pragma pack(pop)
