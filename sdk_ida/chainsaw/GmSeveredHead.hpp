#pragma once
#include ".\GmBase.hpp"
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmSeveredHead : public chainsaw::GmBase {
public:
    chainsaw::PortrayalSettings* _Port; // 0x80
    bool _IsRapid; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)
