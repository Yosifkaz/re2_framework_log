#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class via::gui::Material;
#pragma pack(push, 1)
class chainsaw::MapRTTHolderGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* MAT_PARAM_X; // 0x1e8
    System::String* MAT_PARAM_Y; // 0x1f0
    System::String* MAT_PARAM_SCALE; // 0x1f8
    int32_t _CurrStep_k__BackingField; // 0x200
    char pad_204[0x4];
    chainsaw::MapRTTHolderGuiBehavior::OpenParam* _OpenParam; // 0x208
    via::gui::Material* OutlineLightMat; // 0x210
}; // Size: 0x218
#pragma pack(pop)
