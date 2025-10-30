#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\AppGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
class via::gui::Panel;
class via::gui::ScrollList;
class System::Collections::Generic::List_1_chainsaw::gui::mcranking::RankScrollListGui::ScoreSelectItem_;
class via::gui::Text;
class bool__via_gui_ListInputDirection___;
class via::gui::SelectItem;
class via::gui::Texture;
class via::gui::MaterialText;
class void__via_gui_SelectionChangedEventArgs___;
#pragma pack(push, 1)
class chainsaw::gui::mcranking::RankScrollListGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class ScoreSelectItem : public chainsaw::AppObjectBase {
    public:
        via::gui::SelectItem* _SelectItem; // 0x10
        via::gui::Panel* _Content; // 0x18
        via::gui::Text* _TextRank; // 0x20
        via::gui::Panel* _PanelUserName; // 0x28
        via::gui::Text* _TextUserName; // 0x30
        via::gui::Text* _TextChara; // 0x38
        via::gui::Text* _TextScore; // 0x40
        via::gui::Panel* _PanelScoreRank; // 0x48
        via::gui::Text* _TextCombo; // 0x50
        via::gui::Texture* _CharaTex; // 0x58
    }; // Size: 0x60

    class ScoreSelectItem__ {
    }; // Size: 0x0

    class ScoreDataState__ {
    }; // Size: 0x0

    class ScoreDataState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    via::gui::ScrollList* _RootSl; // 0x18
    via::gui::MaterialText* _NoDataText; // 0x20
    System::Collections::Generic::List_1_chainsaw::gui::mcranking::RankScrollListGui::ScoreSelectItem_* _SelectItemList; // 0x28
    uint32_t _InitItemViewCount; // 0x30
    bool _Inputtable; // 0x34
    bool _UseFocus; // 0x35
    char pad_36[0x2];
    int32_t _ScoreDataState; // 0x38
    char pad_3c[0x4];
    bool__via_gui_ListInputDirection___* _ActiveInputCheckEvent; // 0x40
    bool__via_gui_ListInputDirection___* _InactiveInputCheckEvent; // 0x48
    void__via_gui_SelectionChangedEventArgs___* _SelectionChangedEvent; // 0x50
    void__via_gui_SelectionChangedEventArgs___* _OnSelectionChangedEvent; // 0x58
}; // Size: 0x60
#pragma pack(pop)
