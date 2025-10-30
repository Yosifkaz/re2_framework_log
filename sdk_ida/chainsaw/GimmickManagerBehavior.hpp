#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::SavePointSettingList__;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GimmickManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    int32_t _UpdaterNum; // 0x50
    char pad_54[0x4];
    chainsaw::SavePointSettingList__* SavePoints; // 0x58
    via::GameObject* _UpdaterRoot; // 0x60
}; // Size: 0x68
#pragma pack(pop)
