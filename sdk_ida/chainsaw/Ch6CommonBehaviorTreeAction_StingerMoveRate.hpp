#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Guid.hpp"
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_StingerMoveRate : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    float _MoveRate; // 0x40
    int32_t _EnableGetAnimationMoveLayer_k__BackingField; // 0x44
    bool _StartAdjust_k__BackingField; // 0x48
    char pad_49[0x7];
    System::Guid _RootApplyEventId_k__BackingField; // 0x50
}; // Size: 0x70
#pragma pack(pop)
