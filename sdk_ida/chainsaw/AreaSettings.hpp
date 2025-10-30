#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::AreaSetting__;
#pragma pack(push, 1)
class chainsaw::AreaSettings : public chainsaw::AppObjectBase {
public:
    int32_t _Key; // 0x10
    int32_t _CharacterID; // 0x14
    chainsaw::AreaSetting__* _AreaSetting; // 0x18
    int32_t _CheckType; // 0x20
    bool _IsPermissionForceCall; // 0x24
    char pad_25[0x3];
}; // Size: 0x28
#pragma pack(pop)
