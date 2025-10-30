#pragma once
#include ".\GmBase.hpp"
class chainsaw::AIMapEffectorApplier;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmPitfall : public chainsaw::GmBase {
public:
    chainsaw::PortrayalSettings* _Portrayal; // 0x80
    chainsaw::AIMapEffectorApplier* _EffApplier; // 0x88
    bool _RequestedExLink; // 0x90
    char pad_91[0x7];
}; // Size: 0x98
#pragma pack(pop)
