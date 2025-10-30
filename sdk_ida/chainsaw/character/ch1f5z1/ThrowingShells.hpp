#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::character::ch1f5z1::ThrowingShellSetting__;
#pragma pack(push, 1)
class chainsaw::character::ch1f5z1::ThrowingShells : public chainsaw::AppObjectBase {
public:
    chainsaw::character::ch1f5z1::ThrowingShellSetting__* _ShellSettingList; // 0x10
    float _Rate; // 0x18
    int32_t _WaitType; // 0x1c
    int32_t _AimType; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
