#pragma once
#include "..\AppObjectBase.hpp"
class System::UInt32__;
#pragma pack(push, 1)
class chainsaw::collision::ContactIdHistory : public chainsaw::AppObjectBase {
public:
    System::UInt32__* History; // 0x10
    int32_t Index; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
