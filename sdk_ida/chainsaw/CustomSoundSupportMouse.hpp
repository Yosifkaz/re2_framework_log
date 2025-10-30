#pragma once
#include ".\CustomSoundSupportNearCall.hpp"
class chainsaw::GmMouse;
#pragma pack(push, 1)
class chainsaw::CustomSoundSupportMouse : public chainsaw::CustomSoundSupportNearCall {
public:
    chainsaw::GmMouse* _Mouse_k__BackingField; // 0x88
    bool _UseSoundSupport; // 0x90
    char pad_91[0x7];
}; // Size: 0x98
#pragma pack(pop)
