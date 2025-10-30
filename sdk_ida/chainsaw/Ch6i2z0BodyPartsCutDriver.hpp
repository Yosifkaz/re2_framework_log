#pragma once
#include ".\Ch6CommonBodyPartsCutDriver.hpp"
class chainsaw::Ch6i2z0HeadUpdater;
class chainsaw::Ch6i2z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch6i2z0BodyPartsCutDriver : public chainsaw::Ch6CommonBodyPartsCutDriver {
public:
    chainsaw::Ch6i2z0HeadUpdater* _Head; // 0x80
    chainsaw::Ch6i2z0BodyUpdater* _Body; // 0x88
}; // Size: 0x90
#pragma pack(pop)
