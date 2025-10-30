#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::IkLeg2FootLockBakeTrigger : public chainsaw::AppObjectBase {
public:
    float _ThresholdDistance; // 0x10
    char pad_14[0x4];
    chainsaw::NameHash* _JointHash; // 0x18
    float _OffsetYforBake; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
