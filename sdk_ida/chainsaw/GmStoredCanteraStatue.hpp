#pragma once
#include ".\GmBase.hpp"
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmStoredCanteraStatue : public chainsaw::GmBase {
public:
    chainsaw::PortrayalSettings* _Port; // 0x80
}; // Size: 0x88
#pragma pack(pop)
