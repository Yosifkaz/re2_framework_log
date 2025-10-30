#pragma once
#include ".\Cp1021GuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\Cp1021GuiOpenParam.hpp"
class System::Action;
class System::Collections::Generic::IEnumerable_1_System::String_;
class via::gui::Text;
class System::String;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::Cp1021GeneralDialogGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    public:
        bool Unvisible; // 0x10
    }; // Size: 0x11

    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        System::Action* CallbackOnOpened; // 0x10
        System::Action* CallbackOnClosed; // 0x18
        System::Collections::Generic::IEnumerable_1_System::String_* Messages; // 0x20
    }; // Size: 0x28

    char pad_1e9[0x7];
    System::String* _CurrDialog_k__BackingField; // 0x1f0
    int32_t _MessageNum_k__BackingField; // 0x1f8
    char pad_1fc[0x4];
    chainsaw::Cp1021GeneralDialogGuiBehavior::OpenParam* _OpenParam; // 0x200
    chainsaw::Cp1021GeneralDialogGuiBehavior::CloseParam* _CloseParam; // 0x208
    via::gui::Panel* _NormalPanel; // 0x210
    via::gui::Text* _DialogText; // 0x218
}; // Size: 0x220
#pragma pack(pop)
