#pragma once
#include ".\GmBase.hpp"
class chainsaw::AIMapEffectorApplier;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmBreakableByEm : public chainsaw::GmBase {
public:
    chainsaw::PortrayalSettings* _Portrayal; // 0x80
    chainsaw::AIMapEffectorApplier* _AIMapEffApp; // 0x88
}; // Size: 0x90
#pragma pack(pop)
