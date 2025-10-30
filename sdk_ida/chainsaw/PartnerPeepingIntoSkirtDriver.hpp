#pragma once
#include ".\CharacterHeadDriver.hpp"
class chainsaw::Timer;
class chainsaw::PartnerHeadUpdater;
class chainsaw::PartnerBaseContext;
#pragma pack(push, 1)
class chainsaw::PartnerPeepingIntoSkirtDriver : public chainsaw::CharacterHeadDriver {
public:
    chainsaw::Timer* _PeepingIntoSkirtTimer_k__BackingField; // 0x38
    chainsaw::Timer* _InhibitPressDownSkirtTimer_k__BackingField; // 0x40
    bool _IsExecPeepingIntoSkirtTimer_k__BackingField; // 0x48
    char pad_49[0x7];
    chainsaw::PartnerBaseContext* _PartnerContext; // 0x50
    chainsaw::PartnerHeadUpdater* _PartnerHead; // 0x58
}; // Size: 0x60
#pragma pack(pop)
