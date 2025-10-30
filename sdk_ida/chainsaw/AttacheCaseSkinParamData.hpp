#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::AttacheCaseSkinParamData : public chainsaw::AppObjectBase {
public:
    int32_t ItemId; // 0x10
    int32_t UVNo; // 0x14
}; // Size: 0x18
#pragma pack(pop)
