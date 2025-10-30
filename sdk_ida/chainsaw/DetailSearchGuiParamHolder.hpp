#pragma once
#include ".\GuiParamHolderBase.hpp"
#pragma pack(push, 1)
class chainsaw::DetailSearchGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    int32_t _GuiType_k__BackingField; // 0x10
    float _InterpolateTime; // 0x14
    float _InterpolateResetTime; // 0x18
    float _SpeedTranslate; // 0x1c
    float _SpeedRotation; // 0x20
    bool _IsReverseXAxisRot; // 0x24
    bool _IsReverseYAxisRot; // 0x25
    bool _IsReverseZAxisRot; // 0x26
    char pad_27[0x1];
    float _SpeedScale; // 0x28
    float _InitPosOffset; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
