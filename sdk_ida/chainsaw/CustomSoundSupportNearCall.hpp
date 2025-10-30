#pragma once
#include ".\CustomSoundSupportBase.hpp"
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::CustomSoundSupportNearCall : public chainsaw::CustomSoundSupportBase {
public:
    float _CallTime; // 0x78
    float _CallTimeCounter; // 0x7c
    chainsaw::PlayerBaseContext* _PlContext; // 0x80
}; // Size: 0x88
#pragma pack(pop)
