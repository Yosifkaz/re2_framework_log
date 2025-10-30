#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::TargetMarker;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_TargetMarkerSwitch : public chainsaw::BehaviorTreeActionBase {
public:
    bool _SwitchValidation; // 0x20
    bool _OriginValue_k__BackingField; // 0x21
    char pad_22[0x6];
    chainsaw::TargetMarker* _TargetMarker_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
