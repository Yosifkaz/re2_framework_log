#pragma once
#include ".\AppObjectBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class share::PrefabInstantiateResults : public share::AppObjectBase {
public:
    int32_t _Result_k__BackingField; // 0x10
    char pad_14[0x4];
    via::GameObject* _GameObject_k__BackingField; // 0x18
    float _InstantiateTime_k__BackingField; // 0x20
    float _ProgressTime_k__BackingField; // 0x24
}; // Size: 0x28
#pragma pack(pop)
