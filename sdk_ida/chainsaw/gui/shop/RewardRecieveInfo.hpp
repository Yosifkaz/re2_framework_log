#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::RewardRecieveInfo : public chainsaw::AppObjectBase {
public:
    int32_t RecieveType; // 0x10
    int32_t MaxRecieveCount; // 0x14
    int32_t RemainingRecieveCount; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
