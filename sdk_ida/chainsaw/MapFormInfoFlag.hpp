#pragma once
#include ".\MapFormInfo.hpp"
class System::Guid__;
#pragma pack(push, 1)
class chainsaw::MapFormInfoFlag : public chainsaw::MapFormInfo {
public:
    char pad_14[0x4];
    System::Guid__* _TriggerFlags; // 0x18
    int32_t _Logic; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
