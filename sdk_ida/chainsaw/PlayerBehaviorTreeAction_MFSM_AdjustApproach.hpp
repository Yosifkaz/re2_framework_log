#pragma once
#include "..\System\Guid.hpp"
#include "..\via\mat4.hpp"
#include "..\via\vec3.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::ContextID;
class FatalKickApproachData;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_AdjustApproach : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    uint32_t _BankID; // 0x30
    uint32_t _MotionID; // 0x34
    bool _EnableOptionalLayer; // 0x38
    char pad_39[0x3];
    int32_t _OptionalLayerIndex; // 0x3c
    bool EnableAdjust; // 0x40
    bool StartAdjust; // 0x41
    char pad_42[0x2];
    float StartFrame; // 0x44
    float EndFrame; // 0x48
    float AdjustRate; // 0x4c
    via::mat4 MoveMatrix; // 0x50
    via::vec3 EndPos; // 0xa0
    char pad_bc[0x4];
    System::Guid TransitionEventId; // 0xc0
    chainsaw::PlayerCommonParamUserData::FatalKickApproachData* data; // 0xe0
    char pad_e8[0x8];
}; // Size: 0xf0
#pragma pack(pop)
