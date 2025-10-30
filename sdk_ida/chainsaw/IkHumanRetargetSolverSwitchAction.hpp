#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::IkHumanRetarget;
#pragma pack(push, 1)
class chainsaw::IkHumanRetargetSolverSwitchAction : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::IkHumanRetarget* _IkHumanRetarget_k__BackingField; // 0x20
    bool _OriginValue_k__BackingField; // 0x28
    char pad_29[0x3];
    int32_t TargetSolverIndex; // 0x2c
    int32_t SwitchOnStart; // 0x30
    int32_t SwitchOnEnd; // 0x34
}; // Size: 0x38
#pragma pack(pop)
