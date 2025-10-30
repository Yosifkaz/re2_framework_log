#pragma once
#include "..\via\Color.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::ColorTagSingleSettingData : public chainsaw::AppObjectBase {
public:
    System::String* _ColorTagName; // 0x10
    via::Color _Color; // 0x18
}; // Size: 0x2c
#pragma pack(pop)
