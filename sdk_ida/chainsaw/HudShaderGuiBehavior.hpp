#pragma once
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class System::String;
class via::gui::Material;
#pragma pack(push, 1)
class chainsaw::HudShaderGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    float _MaterialParamHDR_HDRValue; // 0x1ec
    float _MaterialParamHDR_SDRValue; // 0x1f0
    char pad_1f4[0x4];
    chainsaw::HudShaderGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    via::gui::Material* RefrectMat; // 0x200
    via::gui::Material* OverlayMat; // 0x208
    System::String* MaterialParamHDR; // 0x210
    bool IsHDRParam; // 0x218
    char pad_219[0x7];
}; // Size: 0x220
#pragma pack(pop)
