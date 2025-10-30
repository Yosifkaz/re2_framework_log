#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Text;
class via::gui::Text__;
class System::String;
class chainsaw::GameStatsGameClearRankElement;
class GameClearRank__;
class via::gui::ScrollList;
class via::gui::Panel;
class chainsaw::GameStatsCamapaignLapTimeElement;
class Difficulty__;
class System::Action;
class via::gui::SelectItem;
#pragma pack(push, 1)
class chainsaw::ChapterDetailResultGuideGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class HeadingRowView : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        int32_t ColumnNum; // 0x18
        char pad_1c[0x4];
        via::gui::Text__* m_columns; // 0x20
    }; // Size: 0x28

    class CellModel : public chainsaw::AppObjectBase {
    public:
        System::String* Msg; // 0x10
        System::Guid MsgID; // 0x18
        int32_t Rank; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class CellModel__ {
    }; // Size: 0x0

    class ModelData : public chainsaw::AppObjectBase {
    public:
        int32_t Difficulty; // 0x10
        char pad_14[0x4];
        chainsaw::GameStatsGameClearRankElement* Rank; // 0x18
        chainsaw::GameStatsCamapaignLapTimeElement* GameClearTime; // 0x20
        System::Nullable_1_System::Int32_ PlayThrough; // 0x28
        char pad_40[0x8];
    }; // Size: 0x48

    class RowModel : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        chainsaw::ChapterDetailResultGuideGuiBehavior::CellModel* HeaderModel; // 0x10
        chainsaw::ChapterDetailResultGuideGuiBehavior::CellModel__* CellModels; // 0x18
    }; // Size: 0x20

    class RowModel__ {
    }; // Size: 0x0

    class TableView : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        chainsaw::ChapterDetailResultGuideGuiBehavior::HeadingRowView* Heading; // 0x18
        via::gui::ScrollList* TableRoot; // 0x20
        int32_t columnType; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class ModelData__ {
    }; // Size: 0x0

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::CampaignManager::Difficulty__* DisplayDifficuluties; // 0x10
        chainsaw::GameClearRankDefinition::GameClearRank__* DisplayRanks; // 0x18
        System::Action* CallbackOnClosed; // 0x20
    }; // Size: 0x28

    class CellView : public chainsaw::AppObjectBase {
    public:
        class CellType__ {
        }; // Size: 0x0

        class CellType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* Root; // 0x10
        via::gui::Text* ScoreText; // 0x18
        via::gui::Text* PlayThrough; // 0x20
        via::gui::Text* NumSaves; // 0x28
        int32_t _Type_k__BackingField; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class TopColumnCellView : public chainsaw::ChapterDetailResultGuideGuiBehavior::CellView {
    public:
        int32_t _Type_k__BackingField; // 0x38
    }; // Size: 0x3c

    class CellView__ {
    }; // Size: 0x0

    class RowView : public chainsaw::AppObjectBase {
    public:
        via::gui::SelectItem* Root; // 0x10
        chainsaw::ChapterDetailResultGuideGuiBehavior::TopColumnCellView* HeaderCell; // 0x18
        chainsaw::ChapterDetailResultGuideGuiBehavior::CellView__* Cells; // 0x20
    }; // Size: 0x28

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        int32_t displayRank; // 0x10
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
    System::Guid _GameModeGuid; // 0x1f0
}; // Size: 0x210
#pragma pack(pop)
