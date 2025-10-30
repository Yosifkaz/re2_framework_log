#pragma once
#include ".\AppObjectBase.hpp"
class System::String__;
#pragma pack(push, 1)
class chainsaw::GuiArabicSingleSetting : public chainsaw::AppObjectBase {
public:
    int32_t _GuiType; // 0x10
    bool _IsManualMode; // 0x14
    char pad_15[0x3];
    System::String__* TargetControls; // 0x18
}; // Size: 0x20
#pragma pack(pop)
