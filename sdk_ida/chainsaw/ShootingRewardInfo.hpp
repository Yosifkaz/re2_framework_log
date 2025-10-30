#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::ShootingRewardItemInfo_;
#pragma pack(push, 1)
class chainsaw::ShootingRewardInfo : public chainsaw::AppObjectBase {
public:
    System::Collections::Generic::List_1_chainsaw::ShootingRewardItemInfo_* _ItemList; // 0x10
    int32_t _MinScore; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
