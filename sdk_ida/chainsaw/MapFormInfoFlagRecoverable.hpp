#pragma once
#include ".\MapFormInfo.hpp"
#pragma pack(push, 1)
class chainsaw::MapFormInfoFlagRecoverable : public chainsaw::MapFormInfo {
public:
    int32_t _RecoverableID; // 0x14
}; // Size: 0x18
#pragma pack(pop)
