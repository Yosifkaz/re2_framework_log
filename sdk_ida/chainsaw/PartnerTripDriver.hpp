#pragma once
#include ".\CharacterHeadDriver.hpp"
class chainsaw::Timer;
class chainsaw::PartnerHeadUpdater;
class chainsaw::PartnerBaseContext;
#pragma pack(push, 1)
class chainsaw::PartnerTripDriver : public chainsaw::CharacterHeadDriver {
public:
    bool _ExistsEnemy; // 0x38
    char pad_39[0x7];
    chainsaw::Timer* _IntervalTimer; // 0x40
    float _IntervalSecond; // 0x48
    float _ExitTripProbability; // 0x4c
    float _MoveDirectionTripProbability; // 0x50
    float _EntranceThreshold; // 0x54
    float _ExitThreshold; // 0x58
    char pad_5c[0x4];
    chainsaw::PartnerBaseContext* _PartnerContext; // 0x60
    chainsaw::PartnerHeadUpdater* _PartnerHead; // 0x68
    bool _EnableMoveDirectionTrip; // 0x70
    char pad_71[0x7];
}; // Size: 0x78
#pragma pack(pop)
