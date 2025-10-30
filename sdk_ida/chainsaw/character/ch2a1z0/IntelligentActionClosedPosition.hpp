#pragma once
#include "..\..\IntelligentActionBase.hpp"
class chainsaw::PartnerClosedPositionController;
#pragma pack(push, 1)
class chainsaw::character::ch2a1z0::IntelligentActionClosedPosition : public chainsaw::IntelligentActionBase {
public:
    chainsaw::PartnerClosedPositionController* ClosedPositionController; // 0x18
    bool IsRequestSuccess; // 0x20
    bool IsPrevInPartnerCoverPosition; // 0x21
    char pad_22[0x6];
}; // Size: 0x28
#pragma pack(pop)
