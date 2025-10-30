#pragma once
#include "..\via\Range.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_ShootingFieldWait : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _Rotate; // 0x28
    float _Speed; // 0x2c
    via::Range _Range; // 0x30
}; // Size: 0x48
#pragma pack(pop)
