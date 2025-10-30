#pragma once
#include ".\LayerBase.hpp"
class chainsaw::MainCameraController;
#pragma pack(push, 1)
class chainsaw::posteffect::ScopeLayer : public chainsaw::posteffect::LayerBase {
public:
    bool _Enable; // 0x60
    bool _RequestEnable; // 0x61
    bool _AnimationStartFlag; // 0x62
    char pad_63[0x5];
    chainsaw::MainCameraController* _MainCameraControllerRef; // 0x68
    bool _ForceDisableScope; // 0x70
    char pad_71[0x7];
}; // Size: 0x78
#pragma pack(pop)
