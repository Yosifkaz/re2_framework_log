#pragma once
#include ".\GuiParamHolderBase.hpp"
class chainsaw::CharacterKindID__;
#pragma pack(push, 1)
class chainsaw::KnifeGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    chainsaw::CharacterKindID__* DisplayCharacherIDs; // 0x10
    float DispTime; // 0x18
    float _PlaySpeed; // 0x1c
    float _WaitTimeSec; // 0x20
    int32_t _GuiType_k__BackingField; // 0x24
}; // Size: 0x28
#pragma pack(pop)
