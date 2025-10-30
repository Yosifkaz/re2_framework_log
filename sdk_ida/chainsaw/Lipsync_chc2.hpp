#pragma once
#include ".\LipSync.hpp"
class chainsaw::FacialController_chc2;
#pragma pack(push, 1)
class chainsaw::Lipsync_chc2 : public chainsaw::LipSync {
public:
    chainsaw::FacialController_chc2* RefController; // 0x50
}; // Size: 0x58
#pragma pack(pop)
