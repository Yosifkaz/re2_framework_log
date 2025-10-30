#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::SoundContainerApp;
class chainsaw::CommonCurve;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::ShootingGallery2Wall : public chainsaw::AppBehaviorBase {
public:
    float _OpenSec; // 0x50
    float _OpenWidth; // 0x54
    chainsaw::CommonCurve* _OpenCurve; // 0x58
    chainsaw::SoundContainerApp* _Snd; // 0x60
    float _Cnt; // 0x68
    float _Value; // 0x6c
    float _Old; // 0x70
    float _Target; // 0x74
    via::Joint* _Jnt1; // 0x78
    via::Joint* _Jnt2; // 0x80
    bool _IsOpen; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)
