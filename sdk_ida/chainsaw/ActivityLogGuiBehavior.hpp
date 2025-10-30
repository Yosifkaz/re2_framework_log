#pragma once
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::Queue_1_chainsaw::gui::LogRequestBase_;
class chainsaw::gui::LogRequestBase;
class chainsaw::gui::LogGuiPoint__;
class chainsaw::gui::LogGuiData__;
class chainsaw::ActivityLogGuiParamHolder;
#pragma pack(push, 1)
class chainsaw::ActivityLogGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        chainsaw::gui::LogRequestBase* Request; // 0x10
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _LogPointNum_k__BackingField; // 0x1e8
    int32_t _CurrStep_k__BackingField; // 0x1ec
    int32_t _CurrTopIndex_k__BackingField; // 0x1f0
    float _CurrElapsedTimeSec_k__BackingField; // 0x1f4
    chainsaw::ActivityLogGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    chainsaw::gui::LogGuiPoint__* _LogPointDatas; // 0x200
    chainsaw::gui::LogGuiData__* __LogGuiDatas_k__BackingField; // 0x208
    System::Collections::Generic::Queue_1_chainsaw::gui::LogRequestBase_* _RequestQueue; // 0x210
    chainsaw::gui::LogRequestBase* _CurrRequest; // 0x218
    chainsaw::ActivityLogGuiParamHolder* _ParamHolder; // 0x220
}; // Size: 0x228
#pragma pack(pop)
