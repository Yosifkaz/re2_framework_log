#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\GimmickContext.hpp"
class Param;
#pragma pack(push, 1)
class chainsaw::CustomLevel_DropAshleyItem : public chainsaw::AppBehaviorBase {
public:
    class StorageItem : public chainsaw::AppObjectBase {
    public:
        int32_t ID; // 0x10
        int32_t Count; // 0x14
    }; // Size: 0x18

    class StorageItem__ {
    }; // Size: 0x0

    class Storage : public chainsaw::GimmickContext::AccessoryData {
    public:
        chainsaw::CustomLevel_DropAshleyItem::StorageItem__* Items; // 0x10
    }; // Size: 0x18

    chainsaw::CheckFlagSettings::Param* _CkEnable; // 0x50
}; // Size: 0x58
#pragma pack(pop)
