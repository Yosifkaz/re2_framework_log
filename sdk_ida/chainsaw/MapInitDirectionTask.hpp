#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MapInitDirectionTask : public chainsaw::AppObjectBase {
public:
    int32_t TaskType; // 0x10
}; // Size: 0x14
#pragma pack(pop)
