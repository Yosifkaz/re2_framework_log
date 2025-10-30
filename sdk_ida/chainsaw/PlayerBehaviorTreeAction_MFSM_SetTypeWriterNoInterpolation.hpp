#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_SetTypeWriterNoInterpolation : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    bool _IsNeedReset; // 0x30
    bool _IsEnable; // 0x31
}; // Size: 0x32
#pragma pack(pop)
