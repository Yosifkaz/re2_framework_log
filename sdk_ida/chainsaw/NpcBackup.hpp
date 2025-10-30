#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::NpcBackup : public chainsaw::AppObjectBase {
public:
    int32_t State; // 0x10
}; // Size: 0x14
#pragma pack(pop)
