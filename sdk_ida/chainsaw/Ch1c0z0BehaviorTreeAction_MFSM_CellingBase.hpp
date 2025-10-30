#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::AsyncCastRay;
class chainsaw::Ch1e3z0PrimitiveTentacleController;
class chainsaw::CastResult;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_CellingBase : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1e3z0PrimitiveTentacleController* _TentacleController_k__BackingField; // 0x28
    bool _Executed_k__BackingField; // 0x30
    char pad_31[0x7];
    chainsaw::AsyncCastRay* _Cast_k__BackingField; // 0x38
    chainsaw::CastResult* _CastResult_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
