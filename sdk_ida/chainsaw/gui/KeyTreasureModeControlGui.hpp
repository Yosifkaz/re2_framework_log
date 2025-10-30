#pragma once
#include ".\AppGuiObjectBase.hpp"
class chainsaw::gui::KeyTreasureCaptionGui;
class chainsaw::gui::KeyTreasurePreviewGui;
class via::gui::Panel;
class System::Collections::Generic::List_1_chainsaw::gui::AppGuiObjectBase_;
#pragma pack(push, 1)
class chainsaw::gui::KeyTreasureModeControlGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::gui::KeyTreasureCaptionGui* _CaptionGui_k__BackingField; // 0x10
    chainsaw::gui::KeyTreasurePreviewGui* _PreviewGui_k__BackingField; // 0x18
    via::gui::Panel* _RootPanel; // 0x20
    System::Collections::Generic::List_1_chainsaw::gui::AppGuiObjectBase_* _GuiObjects; // 0x28
}; // Size: 0x30
#pragma pack(pop)
