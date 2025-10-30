#pragma once
#include ".\AppBehaviorBase.hpp"
class Wheeler;
class via::render::MaterialParam;
#pragma pack(push, 1)
class chainsaw::CustomGmHandleTimeLimitShutter : public chainsaw::AppBehaviorBase {
public:
    float UVRate; // 0x50
    char pad_54[0x4];
    chainsaw::GearWheeler::Wheeler* _Driver; // 0x58
    float _OldRot; // 0x60
    char pad_64[0x4];
    via::render::MaterialParam* _MatParam; // 0x68
}; // Size: 0x70
#pragma pack(pop)
