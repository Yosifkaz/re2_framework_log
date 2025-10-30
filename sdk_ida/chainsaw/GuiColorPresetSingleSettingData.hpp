#pragma once
#include "..\via\Color.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GuiColorPresetSingleSettingData : public chainsaw::AppObjectBase {
public:
    int32_t _PresetType; // 0x10
    via::Color _Color; // 0x14
}; // Size: 0x28
#pragma pack(pop)
