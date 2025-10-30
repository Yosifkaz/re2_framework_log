#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::AutoWalkInterpolationInput;
class System::Single__;
#pragma pack(push, 1)
class chainsaw::AutoWalkFootStepNavigator : public via::clr::ManagedObject {
public:
    int32_t _CycleEnd_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::AutoWalkInterpolationInput* _Input_k__BackingField; // 0x18
    bool _IsStartLeftFoot_k__BackingField; // 0x20
    bool _IsLerpClockwise_k__BackingField; // 0x21
    char pad_22[0x2];
    float _RotDot_k__BackingField; // 0x24
    int32_t _CycleLeftCount_k__BackingField; // 0x28
    int32_t _CycleRightCount_k__BackingField; // 0x2c
    System::Single__* _WayPointDistances_k__BackingField; // 0x30
    bool _isValid_k__BackingField; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
