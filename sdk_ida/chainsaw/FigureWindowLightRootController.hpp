#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::FigureWindowLightController_;
class SkyParamRequest;
#pragma pack(push, 1)
class chainsaw::FigureWindowLightRootController : public chainsaw::AppBehaviorBase {
public:
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::FigureWindowLightController_* _LightControllers; // 0x50
    chainsaw::SkyManager::SkyParamRequest* _RequestData; // 0x58
    uint32_t _Priority; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
