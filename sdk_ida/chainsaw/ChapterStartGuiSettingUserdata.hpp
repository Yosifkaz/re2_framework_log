#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::ChapterStartGuiSettingUserdata : public chainsaw::AppUserdataBase {
public:
    int32_t _ChapterId; // 0x20
    char pad_24[0x4];
    System::Guid _ScenarioFlag; // 0x28
    float _DisplayTime; // 0x48
    char pad_4c[0xc];
}; // Size: 0x58
#pragma pack(pop)
