#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::BlendRagdollBurstParameter : public chainsaw::AppObjectBase {
public:
    float BlowBlendWeight; // 0x10
    float BlowChestBlendWeight; // 0x14
    float BlowArmClavicleBlendWeight; // 0x18
    float BlowArmUpperBlendWeight; // 0x1c
    float BlowArmLowerBlendWeight; // 0x20
    float BlowArmHandBlendWeight; // 0x24
    float BlowHipBlendWeight; // 0x28
    float BlowThighBlendWeight; // 0x2c
    float BlowShinBlendWeight; // 0x30
    float BlowFootBlendWeight; // 0x34
}; // Size: 0x38
#pragma pack(pop)
