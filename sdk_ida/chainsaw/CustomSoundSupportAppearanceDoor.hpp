#pragma once
#include ".\CustomSoundSupportNearCall.hpp"
class chainsaw::GmAppearanceDoor;
#pragma pack(push, 1)
class chainsaw::CustomSoundSupportAppearanceDoor : public chainsaw::CustomSoundSupportNearCall {
public:
    chainsaw::GmAppearanceDoor* AppearanceDoor; // 0x88
}; // Size: 0x90
#pragma pack(pop)
