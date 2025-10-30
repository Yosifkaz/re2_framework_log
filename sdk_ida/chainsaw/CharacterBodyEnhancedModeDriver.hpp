#pragma once
#include ".\CharacterBodyDriver.hpp"
class chainsaw::PartsAttacher;
#pragma pack(push, 1)
class chainsaw::CharacterBodyEnhancedModeDriver : public chainsaw::CharacterBodyDriver {
public:
    float InitialSSS_ID; // 0x38
    char pad_3c[0x4];
    chainsaw::PartsAttacher* _PartsAttacherRef; // 0x40
    bool EnhancedSetting; // 0x48
    char pad_49[0x7];
}; // Size: 0x50
#pragma pack(pop)
