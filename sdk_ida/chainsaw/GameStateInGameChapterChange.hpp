#pragma once
#include "..\System\Enum.hpp"
#include "..\share\GameStateBase.hpp"
#include "..\share\GameStateArgument.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_;
class System::Collections::Generic::List_1_chainsaw::EventChapterChangeController::EventIDItem_;
class ApplyParam;
class chainsaw::ChapterStatsRecord__;
class System::Type;
class chainsaw::CampaignInitialSettingKey__;
class chainsaw::CampaignInitialSetting;
class OpenParam;
#pragma pack(push, 1)
class chainsaw::GameStateInGameChapterChange : public share::GameStateBase {
public:
    class Argument : public share::GameStateArgument {
    public:
        class CSSetting : public chainsaw::AppObjectBase {
        public:
            System::Collections::Generic::List_1_chainsaw::EventChapterChangeController::EventIDItem_* EventIDItemList; // 0x10
        }; // Size: 0x18

        int32_t NextCampaignInitialSettingKey; // 0x10
        char pad_14[0x4];
        chainsaw::GameStateInGameChapterChange::Argument::CSSetting* NextEventSetting; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        chainsaw::ChapterStatsRecord__* r; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass33_1 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_* r; // 0x10
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class ExitPathType__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ExitPathType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CampaignInitialSettingKey__* NoChapterEndGuiKeys; // 0x60
    chainsaw::CampaignInitialSettingKey__* DisableSaveKeys; // 0x68
    System::Type* _ExitRouteOnReset_k__BackingField; // 0x70
    int32_t _CurrPhase_k__BackingField; // 0x78
    char pad_7c[0x4];
    chainsaw::GameStateInGameChapterChange::Argument* _StateArgument; // 0x80
    bool IsChapterEndGuiClosed; // 0x88
    char pad_89[0x7];
    chainsaw::ChapterEndGuiBehavior::ApplyParam* ChapterEndApplyParamCache; // 0x90
    bool _ValidEndOpenCompletedGuiChapterEnd; // 0x98
    bool IsSkipGuiChapterEnd; // 0x99
    char pad_9a[0x2];
    int32_t DialogResult; // 0x9c
    chainsaw::CampaignInitialSetting* NextCampaignInitialSetting; // 0xa0
    bool IsWaitCostumeChange; // 0xa8
    bool IsNeedCJPause; // 0xa9
    char pad_aa[0x6];
    chainsaw::ChapterStatsGuiBehavior::OpenParam* _ChapterStatsOpenParam; // 0xb0
    int32_t ExitPath; // 0xb8
    float _UnloadWaitCounter; // 0xbc
}; // Size: 0xc0
#pragma pack(pop)
