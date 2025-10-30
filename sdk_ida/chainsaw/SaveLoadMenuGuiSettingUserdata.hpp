#pragma once
#include ".\AppUserdataBase.hpp"
class via::uvsequence::UVSequenceResourceHolder;
#pragma pack(push, 1)
class chainsaw::SaveLoadMenuGuiSettingUserdata : public chainsaw::AppUserdataBase {
public:
    via::uvsequence::UVSequenceResourceHolder* _SlotImage; // 0x20
    uint32_t _GameClearDataUVPatternNo; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
