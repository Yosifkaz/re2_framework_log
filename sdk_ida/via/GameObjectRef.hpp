#pragma once
#include "..\System\Guid.hpp"
#pragma pack(push, 1)
class via::GameObjectRef {
public:
    char pad_0[0x10];
    System::Guid mID; // 0x10
}; // Size: 0x30
#pragma pack(pop)
