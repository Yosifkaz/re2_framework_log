#pragma once
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
class System::Collections::Generic::List_1_chainsaw::FileManager::FileData_;
class via::gui::Panel;
class FileDataBase;
class via::gui::Text;
class System::Collections::Generic::List_1_chainsaw::FileManager::QuestFileData_;
#pragma pack(push, 1)
class chainsaw::FileGetGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t OpenType; // 0x10
        int32_t SelectedFileID; // 0x14
        int32_t SelectedQuestFileID; // 0x18
    }; // Size: 0x1c

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class PageSwitchDirection__ {
    }; // Size: 0x0

    class FileListPanelState__ {
    }; // Size: 0x0

    class CrossPanelState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PageSwitchDirection : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FileListPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CrossPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrPageNum_k__BackingField; // 0x1ec
    chainsaw::FileGetGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    via::gui::Panel* RootPanel; // 0x1f8
    via::gui::Panel* FilePanel; // 0x200
    via::gui::Panel* CrossPanel; // 0x208
    via::gui::Text* FileTitleText; // 0x210
    via::gui::Panel* LeftCursorPanel; // 0x218
    via::gui::Panel* RightCursorPanel; // 0x220
    via::gui::Text* PageText00; // 0x228
    via::gui::Text* PageText01; // 0x230
    via::gui::Panel* ClearedPanel; // 0x238
    System::Collections::Generic::List_1_chainsaw::FileManager::FileData_* _FileDataList; // 0x240
    System::Collections::Generic::List_1_chainsaw::FileManager::QuestFileData_* _QuestFileDataList; // 0x248
    chainsaw::FileManager::FileDataBase* _CurrTargetFileData; // 0x250
    System::Action* OnFeedPageCompleted; // 0x258
    System::Action* OnBackPageCompleted; // 0x260
}; // Size: 0x268
#pragma pack(pop)
