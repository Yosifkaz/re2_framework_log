#pragma once
#include ".\PlayerBodyPartsCutDriver.hpp"
class chainsaw::Ch6CommonHeadUpdater;
class chainsaw::Ch6CommonBodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBodyPartsCutDriver : public chainsaw::PlayerBodyPartsCutDriver {
public:
    chainsaw::Ch6CommonHeadUpdater* _Head; // 0x70
    chainsaw::Ch6CommonBodyUpdater* _Body; // 0x78
}; // Size: 0x80
#pragma pack(pop)
