#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\AppObjectBase.hpp"
class System::Action_1_share::PrefabInstantiateResults_;
class System::Func_1_System::Int16_;
class System::Func_1_System::Boolean_;
#pragma pack(push, 1)
class share::PrefabInstantiateArgs : public share::AppObjectBase {
public:
    int32_t _Phase_k__BackingField; // 0x10
    int16_t _Priority_k__BackingField; // 0x14
    char pad_16[0x2];
    System::Func_1_System::Int16_* DynamicPriority; // 0x18
    System::Nullable_1_via::vec3_ _Scale_k__BackingField; // 0x20
}; // Size: 0x5c
#pragma pack(pop)
