#pragma once
#include ".\GuiParamHolderBase.hpp"
class chainsaw::GameClearResultSetting;
#pragma pack(push, 1)
class chainsaw::GameClearResultGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    int32_t _GuiType_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::GameClearResultSetting* _ResultSetting; // 0x18
}; // Size: 0x20
#pragma pack(pop)
