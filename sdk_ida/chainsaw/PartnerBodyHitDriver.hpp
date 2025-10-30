#pragma once
#include ".\PlayerBodyHitDriver.hpp"
class chainsaw::PartnerBodyUpdater;
class chainsaw::PartnerBaseContext;
#pragma pack(push, 1)
class chainsaw::PartnerBodyHitDriver : public chainsaw::PlayerBodyHitDriver {
public:
    chainsaw::PartnerBodyUpdater* _PartnerBody; // 0xc8
    chainsaw::PartnerBaseContext* _PartnerContext; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
