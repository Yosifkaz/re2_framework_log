#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ArmourySelectDisplayOrderUserData : public chainsaw::AppUserdataBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemID; // 0x10
        int32_t _DisplayOrder; // 0x14
    }; // Size: 0x18

    class Setting__ {
    }; // Size: 0x0

    chainsaw::ArmourySelectDisplayOrderUserData::Setting__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
