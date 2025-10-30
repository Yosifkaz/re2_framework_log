#pragma once
#include ".\GmBase.hpp"
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmFallTopBoard : public chainsaw::GmBase {
public:
    float HeightFromGround; // 0x80
    char pad_84[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0x88
}; // Size: 0x90
#pragma pack(pop)
