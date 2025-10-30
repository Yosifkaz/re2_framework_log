#pragma once
#include ".\AppUserdataBase.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::MovieGuiTable : public chainsaw::AppUserdataBase {
public:
    via::Prefab* _Gui_1080p; // 0x20
    via::Prefab* _Gui_4K; // 0x28
}; // Size: 0x30
#pragma pack(pop)
