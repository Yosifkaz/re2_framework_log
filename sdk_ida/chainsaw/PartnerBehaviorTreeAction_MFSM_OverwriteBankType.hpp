#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_OverwriteBankType : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    uint32_t _BankTypeBit; // 0x30
    int32_t _DirectWeaponCategory; // 0x34
    bool _IsMaskOtherBit; // 0x38
    char pad_39[0x7];
    via::motion::Motion* _Motion_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
