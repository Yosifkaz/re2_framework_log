#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class share::SaveLoadProcessResults : public share::AppObjectBase {
public:
    int32_t _ResultType_k__BackingField; // 0x10
    int32_t _SaveResult_k__BackingField; // 0x14
    int32_t _AppSaveResult_k__BackingField; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
