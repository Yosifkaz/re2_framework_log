#pragma once
#include ".\NpcActionUpdaterUnit.hpp"
class chainsaw::DollNpcHeadUpdater;
class chainsaw::NpcBodyUpdater;
class chainsaw::DollNpcStateFlags;
#pragma pack(push, 1)
class chainsaw::DollNpcActionUpdaterUnit : public chainsaw::NpcActionUpdaterUnit {
public:
    chainsaw::DollNpcHeadUpdater* _DollNpcHeadUpdater; // 0x68
    chainsaw::NpcBodyUpdater* _NpcBpdyUpdater; // 0x70
    chainsaw::DollNpcStateFlags* _StateFlags; // 0x78
}; // Size: 0x80
#pragma pack(pop)
