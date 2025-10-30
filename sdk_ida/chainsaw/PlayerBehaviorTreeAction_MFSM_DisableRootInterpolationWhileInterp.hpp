#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
class via::motion::TreeLayer;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_DisableRootInterpolationWhileInterp : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    via::motion::Motion* Motion; // 0x30
    via::motion::TreeLayer* Layer; // 0x38
}; // Size: 0x40
#pragma pack(pop)
