#pragma once
#include ".\AppBehaviorBase.hpp"
class via::relib::render::behavior::ReLibMaterialController;
class System::Collections::Generic::List_1_via::relib::render::behavior::ReLibMaterialController_;
class chainsaw::RangeLerpFloat;
#pragma pack(push, 1)
class chainsaw::Ch1d6z0Tentacles : public chainsaw::AppBehaviorBase {
public:
    bool _IsWeakpoint; // 0x50
    char pad_51[0x7];
    via::relib::render::behavior::ReLibMaterialController* _TentacleMaterialController; // 0x58
    chainsaw::RangeLerpFloat* _TentacleAnimationValue; // 0x60
    via::relib::render::behavior::ReLibMaterialController* _WeakpointBeatMaterialController; // 0x68
    via::relib::render::behavior::ReLibMaterialController* _WeakpointWindMaterialController; // 0x70
    System::Collections::Generic::List_1_via::relib::render::behavior::ReLibMaterialController_* _WeakpointDisplacementMaterialControllerList; // 0x78
    chainsaw::RangeLerpFloat* _WeakpointDisplacementValue; // 0x80
    float _RequestedTentacleAppearanceRate; // 0x88
    int32_t _RequestedWeakpointBeatAnimEnable; // 0x8c
    int32_t _RequestedWeakpointWindAnimEnable; // 0x90
    bool _RequestedWeakpointExpand; // 0x94
    char pad_95[0x3];
}; // Size: 0x98
#pragma pack(pop)
