#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PartnerBodyUpdater;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::PartnerActorZoneSensor : public chainsaw::AppBehaviorBase {
public:
    chainsaw::PartnerBodyUpdater* _PartnerBody; // 0x50
    via::threading::SimpleReaderWriterLock* _LockObject; // 0x58
    uint32_t _RequestRestriction; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
