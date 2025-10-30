#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::GuiLightControllerBase_;
#pragma pack(push, 1)
class chainsaw::FigureWindowLightController : public chainsaw::AppBehaviorBase {
public:
    int32_t _LightType; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_chainsaw::gui::GuiLightControllerBase_* _LightControllers; // 0x58
}; // Size: 0x60
#pragma pack(pop)
