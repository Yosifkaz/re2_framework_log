#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::RangeLerpFloat : public via::clr::ManagedObject {
public:
    float _LerpSpeed_k__BackingField; // 0x10
    float _Min_k__BackingField; // 0x14
    float _Max_k__BackingField; // 0x18
    bool _IsLoop_k__BackingField; // 0x1c
    char pad_1d[0x3];
    float _LoopPriority_k__BackingField; // 0x20
    bool _IsInterpolating_k__BackingField; // 0x24
    char pad_25[0x3];
    float __Target_k__BackingField; // 0x28
    float __Current_k__BackingField; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
