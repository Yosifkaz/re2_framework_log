#pragma once
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class chainsaw::ChapterStatsRecord__;
class via::gui::Text;
class via::gui::Texture;
class chainsaw::ChapterID__;
class System::Action;
class chainsaw::ChapterStatsRecord;
class chainsaw::ChapterDetailResultElementSettingUserdata;
class System::Collections::Generic::List_1_chainsaw::ChapterID_;
class chainsaw::GameStatsTextureLoaderHolder;
#pragma pack(push, 1)
class chainsaw::ChapterStatsGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class HeaderElement : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::Text* Text; // 0x18
    }; // Size: 0x20

    class RecordElement : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::Text* RecordName; // 0x18
        via::gui::Text* Record; // 0x20
    }; // Size: 0x28

    class RecordElement__ {
    }; // Size: 0x0

    class BgPanel : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::Texture* Bg; // 0x18
    }; // Size: 0x20

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t CurrentChapterID; // 0x10
        char pad_14[0x4];
        System::Action* CallbackOnClosed; // 0x18
        chainsaw::ChapterID__* RevealChapters; // 0x20
        chainsaw::ChapterStatsRecord__* PastChapterStats; // 0x28
        chainsaw::ChapterStatsRecord__* BestChapterStats; // 0x30
    }; // Size: 0x38

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class __c__DisplayClass43_0 {
    public:
        char pad_0[0x10];
        int32_t targetChapter; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass44_0 {
    public:
        char pad_0[0x10];
        chainsaw::ChapterStatsRecord* record; // 0x10
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class NewRecordState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NewRecordState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _MaxHistoryCount; // 0x1ec
    chainsaw::ChapterDetailResultElementSettingUserdata* _ElementSetting; // 0x1f0
    chainsaw::ChapterStatsGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    chainsaw::ChapterStatsGuiBehavior::HeaderElement* ElementHeader; // 0x200
    chainsaw::ChapterStatsGuiBehavior::RecordElement* ElementGameMode; // 0x208
    chainsaw::ChapterStatsGuiBehavior::RecordElement__* Elements; // 0x210
    via::gui::Panel* BackgroundPanel; // 0x218
    chainsaw::ChapterStatsGuiBehavior::BgPanel* PreviewImagePanel; // 0x220
    chainsaw::ChapterID__* RevealChapterIDs; // 0x228
    int32_t CurrDisplayChapter; // 0x230
    int32_t CurrDifficulty; // 0x234
    System::Collections::Generic::List_1_chainsaw::ChapterID_* ChapterViewList; // 0x238
    via::gui::Panel* DollIconPanel; // 0x240
    chainsaw::GameStatsTextureLoaderHolder* TextureHolders; // 0x248
    int32_t BackTextureChapterID; // 0x250
    char pad_254[0x4];
}; // Size: 0x258
#pragma pack(pop)
