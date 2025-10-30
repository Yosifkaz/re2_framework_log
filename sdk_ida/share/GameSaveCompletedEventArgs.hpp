#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class share::GameSaveCompletedEventArgs : public share::AppObjectBase {
public:
    int32_t _SlotId_k__BackingField; // 0x10
    int32_t _Result_k__BackingField; // 0x14
}; // Size: 0x18
#pragma pack(pop)
