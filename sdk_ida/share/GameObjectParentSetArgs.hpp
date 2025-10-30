#pragma once
#include ".\AppObjectBase.hpp"
class System::Action_1_share::GameObjectStateSetResult_;
#pragma pack(push, 1)
class share::GameObjectParentSetArgs : public share::AppObjectBase {
public:
    int32_t _Phase_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Action_1_share::GameObjectStateSetResult_* AppliedEvent; // 0x18
}; // Size: 0x20
#pragma pack(pop)
