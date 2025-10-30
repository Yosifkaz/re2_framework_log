#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::SwingWind;
class via::speedtree::SpeedTreeGlobalController;
#pragma pack(push, 1)
class chainsaw::WindGlobalApplier : public chainsaw::AppBehaviorBase {
public:
    via::render::SwingWind* _GlobalSwingWind; // 0x50
    via::speedtree::SpeedTreeGlobalController* _SpeedTreeGlobalController; // 0x58
}; // Size: 0x60
#pragma pack(pop)
