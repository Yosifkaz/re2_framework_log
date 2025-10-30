#pragma once
#include ".\GmDynamiteActionBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::CharacterControllerSupporter;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::GmDynamiteActionBehaviorTreeAction_MFSM_CharacterControllerChangeRequest : public chainsaw::GmDynamiteActionBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::CharacterControllerSupporter* _CharacterControllerSupporter_k__BackingField; // 0x60
    chainsaw::NameHash* _Key; // 0x68
    uint32_t _Priority; // 0x70
    bool _Immediate; // 0x74
    char pad_75[0x3];
}; // Size: 0x78
#pragma pack(pop)
