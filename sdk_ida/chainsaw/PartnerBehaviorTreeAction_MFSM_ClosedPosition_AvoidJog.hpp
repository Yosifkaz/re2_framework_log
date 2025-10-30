#pragma once
#include ".\PartnerBehaviorTreeAction_MFSM_ClosedPosition_ActionBase.hpp"
#include "..\via\vec3.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_ClosedPosition_AvoidJog : public chainsaw::PartnerBehaviorTreeAction_MFSM_ClosedPosition_ActionBase {
public:
    via::vec3 StartOffset; // 0x40
    char pad_5c[0x4];
    float _AttacheDiffLength; // 0x60
    float _AttacheDiffAngle; // 0x64
    bool IsInitEnd; // 0x68
    char pad_69[0x3];
    float PrevFrame; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
