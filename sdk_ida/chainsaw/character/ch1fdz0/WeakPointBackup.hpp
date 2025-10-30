#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1fdz0::WeakPointBackup : public chainsaw::AppObjectBase {
public:
    bool IsActive; // 0x10
    char pad_11[0x3];
    int32_t CurrentHP; // 0x14
    float GrowRate; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
