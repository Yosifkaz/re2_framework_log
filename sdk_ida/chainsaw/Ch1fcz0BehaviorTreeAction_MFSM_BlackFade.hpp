#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1fcz0BehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch1fcz0BehaviorTreeAction_MFSM_BlackFade : public chainsaw::Ch1fcz0BehaviorTreeAction_MFSM_Base {
public:
    float _Time; // 0x28
    float _Frame; // 0x2c
    via::motion::Motion* _Motion; // 0x30
    int32_t _LayerNo; // 0x38
    bool _ExecOn; // 0x3c
    bool _ChangeOk; // 0x3d
    char pad_3e[0x2];
    System::Guid _TransitionEventId; // 0x40
}; // Size: 0x60
#pragma pack(pop)
