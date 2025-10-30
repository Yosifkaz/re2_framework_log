#pragma once
#include ".\AppObjectBase.hpp"
class share::MutexObject;
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::PlayerGuiOpenCloseData : public chainsaw::AppObjectBase {
public:
    class ActiveGuiTypeData : public chainsaw::AppObjectBase {
    public:
        int32_t _GuiType_k__BackingField; // 0x10
        int32_t _GuiInputLevel_k__BackingField; // 0x14
        int32_t _ActiveNum_k__BackingField; // 0x18
    }; // Size: 0x1c

    class ActiveGuiTypeData__ {
    }; // Size: 0x0

    System::Int32__* _InputLevel_k__BackingField; // 0x10
    int32_t _CurrActiveInputevel_k__BackingField; // 0x18
    char pad_1c[0x4];
    chainsaw::PlayerGuiOpenCloseData::ActiveGuiTypeData__* _ActiveGuiTypeDatas_k__BackingField; // 0x20
    uint64_t _ActiveGuiTypeBit_0_k__BackingField; // 0x28
    uint64_t _ActiveGuiTypeBit_1_k__BackingField; // 0x30
    share::MutexObject* _InputLevelLockObj_k__BackingField; // 0x38
    share::MutexObject* _ActiveGuiTypeDatasLockObj_k__BackingField; // 0x40
    int32_t _ActiveGuiNum_k__BackingField; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
