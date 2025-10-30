#pragma once
#include ".\GmBase.hpp"
class chainsaw::GmOptionRelation;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmTwinTomb : public chainsaw::GmBase {
public:
    chainsaw::GmOptionRelation* _Opt; // 0x80
    chainsaw::PortrayalSettings* _Port; // 0x88
}; // Size: 0x90
#pragma pack(pop)
