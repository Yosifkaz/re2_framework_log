#pragma once
#include ".\GuiParamHolderBase.hpp"
class CameraControlType__;
#pragma pack(push, 1)
class chainsaw::IngameMenuGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    int32_t _GuiType_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::CameraDefine::CameraControlType__* _ForceEndCameraTypes; // 0x18
}; // Size: 0x20
#pragma pack(pop)
