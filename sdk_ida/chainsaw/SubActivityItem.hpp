#pragma once
#include ".\ActivityItemBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::SubActivityItem : public chainsaw::ActivityItemBase {
public:
    int32_t _SubActivityID_k__BackingField; // 0x10
    int32_t _SubActivityID_Progress_k__BackingField; // 0x14
    bool _IsFinalSubActivity_k__BackingField; // 0x18
    char pad_19[0x7];
    System::String* _ActivityObjectName_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
