#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Action_1_chainsaw::TargetType_;
class chainsaw::ActionTarget__;
class chainsaw::HateController;
#pragma pack(push, 1)
class chainsaw::ActionTargetController : public chainsaw::AppBehaviorBase {
public:
    uint32_t _TargetGroup_k__BackingField; // 0x50
    int32_t _TargetType_k__BackingField; // 0x54
    System::Action_1_chainsaw::TargetType_* OnUpdateTarget; // 0x58
    chainsaw::ActionTarget__* _TargetArray_k__BackingField; // 0x60
    chainsaw::HateController* _HateController_k__BackingField; // 0x68
    int32_t _UpdatingTargetType; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
