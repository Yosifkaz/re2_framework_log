#pragma once
#include "..\System\Enum.hpp"
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
class chainsaw::AutoSaveIconGuiParamHolder;
#pragma pack(push, 1)
class chainsaw::AutoSaveIconGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::GuiOpenParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    float _RemainingDisplayTime_k__BackingField; // 0x1ec
    chainsaw::AutoSaveIconGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    chainsaw::AutoSaveIconGuiParamHolder* _ParamHolder; // 0x1f8
}; // Size: 0x200
#pragma pack(pop)
