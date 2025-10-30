#pragma once
#include ".\AppObjectBase.hpp"
class System::Func_2_share::PrefabController_System::Int16_;
#pragma pack(push, 1)
class share::PrefabController : public share::AppObjectBase {
public:
    char pad_10[0x18];
    bool _IsConvertVec3ToPosition; // 0x28
    char pad_29[0x1];
    int16_t _LoadPriority; // 0x2a
    char pad_2c[0x4];
    System::Func_2_share::PrefabController_System::Int16_* _DynamicLoadPriority_k__BackingField; // 0x30
    int32_t _LastRefCount; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
