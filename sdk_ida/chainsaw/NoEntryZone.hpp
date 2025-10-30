#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::NoEntryZoneParam;
class chainsaw::PartnerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::NoEntryZone : public chainsaw::AppBehaviorBase {
public:
    chainsaw::NoEntryZoneParam* _NoEntryZoneParam; // 0x50
    chainsaw::PartnerHeadUpdater* _RegisterTarget; // 0x58
    float _HitTimer; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
