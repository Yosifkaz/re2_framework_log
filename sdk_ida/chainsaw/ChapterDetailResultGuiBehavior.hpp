#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Text__;
class via::gui::Text;
class via::gui::SelectItem;
class via::gui::Panel;
class via::gui::ScrollList;
class System::Action;
class System::String__;
class via::gui::Texture;
class GameClearRank__;
class chainsaw::ChapterDetailResultElementSettingUserdata;
class chainsaw::GameStatsTextureLoaderHolder;
#pragma pack(push, 1)
class chainsaw::ChapterDetailResultGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class TotalViewColumnHead : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::Text__* DifficulyTexts; // 0x18
    }; // Size: 0x20

    class RowModelBase : public chainsaw::AppObjectBase {
    public:
        System::Guid _Header_k__BackingField; // 0x10
    }; // Size: 0x30

    class RowModelBase__ {
    }; // Size: 0x0

    class TotalResultTableView : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        chainsaw::ChapterDetailResultGuiBehavior::TotalViewColumnHead* CommonHead; // 0x18
        via::gui::ScrollList* TableRoot; // 0x20
        int32_t columnType; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class ChapterSelectorView : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::Text* Name; // 0x18
        via::gui::Text* FlipName; // 0x20
    }; // Size: 0x28

    class ChpaterResultTableView : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        chainsaw::ChapterDetailResultGuiBehavior::ChapterSelectorView* ChapterView; // 0x18
        via::gui::ScrollList* TableRoot; // 0x20
        int32_t columnType; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class BgPanel : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::Texture* Bg; // 0x18
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action* CallbackOnClosed; // 0x10
    }; // Size: 0x18

    class RowModel : public chainsaw::ChapterDetailResultGuiBehavior::RowModelBase {
    public:
        class __c {
        }; // Size: 0x0

    }; // Size: 0x30

    class RowRankModel : public chainsaw::ChapterDetailResultGuiBehavior::RowModelBase {
    public:
        class __c {
        }; // Size: 0x0

    }; // Size: 0x30

    class CellView : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::Text* ScoreText; // 0x18
    }; // Size: 0x20

    class CellView__ {
    }; // Size: 0x0

    class TotalResultRowView : public chainsaw::AppObjectBase {
    public:
        via::gui::SelectItem* Root; // 0x10
        via::gui::Text* Header; // 0x18
        chainsaw::ChapterDetailResultGuiBehavior::CellView__* Cells; // 0x20
    }; // Size: 0x28

    class ChapterResultRowView : public chainsaw::AppObjectBase {
    public:
        via::gui::SelectItem* Root; // 0x10
        via::gui::Text* Header; // 0x18
        chainsaw::ChapterDetailResultGuiBehavior::CellView__* Cells; // 0x20
        chainsaw::ChapterDetailResultGuiBehavior::CellView__* FlipCells; // 0x28
    }; // Size: 0x30

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass68_0 {
    public:
        char pad_0[0x10];
        int32_t d; // 0x10
    }; // Size: 0x14

    class Step__ {
    }; // Size: 0x0

    class ColumnType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ColumnType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    System::Guid _TotalTimeName; // 0x1f0
    chainsaw::ChapterDetailResultGuiBehavior::OpenParam* _OpenParam; // 0x210
    chainsaw::ChapterDetailResultGuiBehavior::TotalResultTableView* TotalTableView; // 0x218
    chainsaw::ChapterDetailResultGuiBehavior::ChpaterResultTableView* ChapterTableView; // 0x220
    chainsaw::ChapterDetailResultGuiBehavior::BgPanel* Bg; // 0x228
    via::gui::Panel* DollIconPanel; // 0x230
    chainsaw::GameStatsTextureLoaderHolder* TextureHolders; // 0x238
    int32_t BackTextureChapterID; // 0x240
    int32_t CurrViewChapter; // 0x244
    via::gui::Text* TotalTimeHeader; // 0x248
    via::gui::Text* TotalTimeText; // 0x250
}; // Size: 0x258
#pragma pack(pop)
