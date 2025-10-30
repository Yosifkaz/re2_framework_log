#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
class chainsaw::PlayerEquipment;
class chainsaw::CharacterControllerSupporter;
#pragma pack(push, 1)
class chainsaw::Ch6i2z0BehaviorTreeAction_MFSM_CharacterControllerHold : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::NameHash* _Key; // 0x30
    chainsaw::NameHash* _BowKey; // 0x38
    uint32_t _Priority; // 0x40
    bool _Immediate; // 0x44
    char pad_45[0x3];
    chainsaw::CharacterControllerSupporter* _CharacterControllerSupporter_k__BackingField; // 0x48
    chainsaw::PlayerEquipment* _Equipment; // 0x50
    bool _IsBow; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
