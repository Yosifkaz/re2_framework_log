#pragma once
#include ".\GmElevator.hpp"
class System::Int32__;
class via::Transform;
class via::render::Mesh;
class via::render::MaterialParam__;
class chainsaw::ClapperboardSettings;
class Param;
#pragma pack(push, 1)
class chainsaw::GmElevatorSewage : public chainsaw::GmElevator {
public:
    float _SecMove1st; // 0x220
    float _SecMove2nd; // 0x224
    float _SecNextChpIn2nd; // 0x228
    float _SecMove; // 0x22c
    System::Int32__* _MatA; // 0x230
    float _Intensity; // 0x238
    float _SecIndicatorWait; // 0x23c
    float _SecIndicatorMove; // 0x240
    float _SecArriveCameraOffset; // 0x244
    float _RateDispIndicatorMoved; // 0x248
    char pad_24c[0x4];
    via::render::Mesh* _MeshDisp; // 0x250
    via::Transform* _DispP0; // 0x258
    via::Transform* _DispP1; // 0x260
    via::Transform* _DispPoint; // 0x268
    via::render::MaterialParam__* _MatParamA; // 0x270
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x278
    chainsaw::CheckFlagSettings::Param* _CkDefeatedEm; // 0x280
    int32_t _TimesMoved; // 0x288
    float _TimerClose; // 0x28c
    bool _HasDoneCamera; // 0x290
    char pad_291[0x3];
    float _TimerIndicator; // 0x294
    int32_t _RnoIndicator; // 0x298
    int32_t _CurLamp; // 0x29c
}; // Size: 0x2a0
#pragma pack(pop)
