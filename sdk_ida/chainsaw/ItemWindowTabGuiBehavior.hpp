#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class chainsaw::gui::TabElementKind__;
class System::Collections::Generic::List_1_chainsaw::gui::TabElementKind_;
class chainsaw::gui::CommonTabElementGui__;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::ItemWindowTabGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t FocusElementType; // 0x10
        char pad_14[0x4];
        chainsaw::gui::TabElementKind__* TabElements; // 0x18
    }; // Size: 0x20

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrFocusTabElement_k__BackingField; // 0x1ec
    int32_t _MouseClickElementIndex_k__BackingField; // 0x1f0
    char pad_1f4[0x4];
    System::Collections::Generic::List_1_chainsaw::gui::TabElementKind_* _CurrTabElementList; // 0x1f8
    via::gui::Panel* _TabPanel; // 0x200
    chainsaw::gui::CommonTabElementGui__* _TabElementGuis; // 0x208
}; // Size: 0x210
#pragma pack(pop)
