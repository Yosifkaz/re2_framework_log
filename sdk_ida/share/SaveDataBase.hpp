#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class share::SaveDataBase : public share::AppObjectBase {
public:
    uint32_t VersionValue; // 0x10
    uint32_t HashValue; // 0x14
}; // Size: 0x18
#pragma pack(pop)
