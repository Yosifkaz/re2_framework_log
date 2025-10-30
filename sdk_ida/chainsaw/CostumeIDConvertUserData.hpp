#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::CostumeIdConvertInfo__;
class chainsaw::AccessoryIdConvertInfo__;
#pragma pack(push, 1)
class chainsaw::CostumeIDConvertUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::CostumeIdConvertInfo__* _CostumeIds; // 0x20
    chainsaw::AccessoryIdConvertInfo__* _AccessoryIds; // 0x28
}; // Size: 0x30
#pragma pack(pop)
