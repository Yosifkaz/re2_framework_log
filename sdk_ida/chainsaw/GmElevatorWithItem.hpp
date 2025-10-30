#pragma once
#include ".\GmElevator.hpp"
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::GmElevatorWithItem : public chainsaw::GmElevator {
public:
    int32_t _MyStage; // 0x220
    bool _CkItem; // 0x224
    char pad_225[0x3];
    via::physics::Colliders* _InsuranceCol; // 0x228
}; // Size: 0x230
#pragma pack(pop)
