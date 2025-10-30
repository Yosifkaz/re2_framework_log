#pragma once
#include ".\GmBase.hpp"
class chainsaw::CheckFlagSettings;
class chainsaw::SetFlagSettings;
#pragma pack(push, 1)
class chainsaw::GmCh1d4z0RandomPop : public chainsaw::GmBase {
public:
    chainsaw::CheckFlagSettings* checkFlagSettings; // 0x80
    chainsaw::SetFlagSettings* setFlagSettings; // 0x88
}; // Size: 0x90
#pragma pack(pop)
