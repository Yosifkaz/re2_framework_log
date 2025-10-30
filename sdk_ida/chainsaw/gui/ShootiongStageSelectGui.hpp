#pragma once
#include "..\..\via\Range.hpp"
#include ".\AppGuiObjectBase.hpp"
class via::gui::Panel;
class bool__via_gui_ListInputDirection___;
class via::gui::ScrollGrid;
class System::Collections::Generic::List_1_chainsaw::gui::ShootingStageScoreInfo_;
#pragma pack(push, 1)
class chainsaw::gui::ShootiongStageSelectGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::Range _CurrVisibleRange_k__BackingField; // 0x10
    via::gui::ScrollGrid* _SelectGrid; // 0x28
    bool__via_gui_ListInputDirection___* onInputCheckEvent; // 0x30
    System::Collections::Generic::List_1_chainsaw::gui::ShootingStageScoreInfo_* _SelectInfoList; // 0x38
    int32_t _LastScrollCol; // 0x40
    int32_t _LastCursorCol; // 0x44
    bool _IsFirstVisible; // 0x48
    char pad_49[0x7];
}; // Size: 0x50
#pragma pack(pop)
