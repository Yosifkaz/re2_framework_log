#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class via::render::TextureResourceHolder;
class via::render::TextureResourceHolder__;
class via::render::ColorCorrectLinearParams__;
#pragma pack(push, 1)
class chainsaw::posteffect::param::ColorCorrect : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    char pad_21[0x3];
    uint32_t _BlendTargetIndex; // 0x24
    float _BlendRate; // 0x28
    char pad_2c[0x4];
    via::render::TextureResourceHolder* _ColorCube0; // 0x30
    via::render::TextureResourceHolder* _ColorCube1; // 0x38
    via::render::TextureResourceHolder* _ColorCube2; // 0x40
    float _ColorCube2BlendRate; // 0x48
    bool _UseColorCubeElement; // 0x4c
    char pad_4d[0x3];
    via::render::TextureResourceHolder__* _ColorCubeElement; // 0x50
    bool _UseLinearParamsAt; // 0x58
    char pad_59[0x7];
    via::render::ColorCorrectLinearParams__* _LinearParamsAt; // 0x60
    bool _UseBlendRateOnExit; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
