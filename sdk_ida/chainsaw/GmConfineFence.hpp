#pragma once
#include ".\GmBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::CheckFlagSettings;
#pragma pack(push, 1)
class chainsaw::GmConfineFence : public chainsaw::GmBase {
public:
    chainsaw::PortrayalSettings* _Portrayal; // 0x80
    chainsaw::CheckFlagSettings* _CkFlagSettings; // 0x88
    bool StartFlag; // 0x90
    bool EndFlag; // 0x91
    char pad_92[0x6];
}; // Size: 0x98
#pragma pack(pop)
