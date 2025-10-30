#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::AnimationController;
class chainsaw::RangeLerpFloat;
class via::GameObject;
class chainsaw::AnimationControlUnitUserData;
#pragma pack(push, 1)
class chainsaw::AnimationControlUnit : public chainsaw::AppObjectBase {
public:
    chainsaw::AnimationController* _Controller_k__BackingField; // 0x10
    uint32_t _SkipLayer_k__BackingField; // 0x18
    uint32_t _ActiveLayer_k__BackingField; // 0x1c
    via::GameObject* _Owner_k__BackingField; // 0x20
    chainsaw::AnimationControlUnitUserData* _UserData_k__BackingField; // 0x28
    chainsaw::RangeLerpFloat* _SkipBlendRate; // 0x30
    chainsaw::RangeLerpFloat* _ActiveBlendRate; // 0x38
    bool _Setuped; // 0x40
    char pad_41[0x3];
    float _CurrentBlendRate; // 0x44
    float _PrevSkipBlendRateTarget; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
