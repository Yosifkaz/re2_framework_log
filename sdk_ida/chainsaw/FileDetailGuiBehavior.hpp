#pragma once
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\GuiOpenParamBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class via::gui::Text;
class via::gui::Panel;
class via::gui::Texture;
class System::Action;
class System::Collections::Generic::List_1_chainsaw::FileManager::FileDataBase_;
class FileDataBase;
#pragma pack(push, 1)
class chainsaw::FileDetailGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class SwitchParam : public chainsaw::GuiOpenParamBase {
    public:
        int32_t SwitchToMode; // 0x10
    }; // Size: 0x14

    class UpdateParam : public chainsaw::GuiOpenParamBase {
    public:
        int32_t TargetFileID; // 0x10
    }; // Size: 0x14

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    public:
        int32_t CloseStateName; // 0x10
    }; // Size: 0x14

    class CursorMark : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* BtnRoot; // 0x10
        via::gui::Panel* CursorLeft; // 0x18
        via::gui::Panel* CursorRight; // 0x20
    }; // Size: 0x28

    class ClearMark : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
    }; // Size: 0x18

    class MainText : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::Text* Text00; // 0x18
        via::gui::Text* Text01; // 0x20
    }; // Size: 0x28

    class TermText : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::Text* ExpiredText; // 0x18
        via::gui::Text* TermsText; // 0x20
    }; // Size: 0x28

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t EnterStateName; // 0x10
        int32_t StartType; // 0x14
        int32_t StartupDocumentID; // 0x18
        uint32_t StartupCategory; // 0x1c
        bool IsFirstGet; // 0x20
        char pad_21[0x3];
    }; // Size: 0x24

    class DisplayMode__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class TextureStep__ {
    }; // Size: 0x0

    class MainPanelStateName__ {
    }; // Size: 0x0

    class FileListPanelState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TextureStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DisplayMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MainPanelStateName : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FileListPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrTexStep_k__BackingField; // 0x1ec
    int32_t _CurrMoveType_k__BackingField; // 0x1f0
    int32_t _CurrPageNum_k__BackingField; // 0x1f4
    int32_t _CurrEnterStateName_k__BackingField; // 0x1f8
    int32_t _CurrExitStateName_k__BackingField; // 0x1fc
    chainsaw::FileDetailGuiBehavior::OpenParam* _OpenParam; // 0x200
    chainsaw::FileDetailGuiBehavior::SwitchParam* _SwitchParam; // 0x208
    chainsaw::FileDetailGuiBehavior::UpdateParam* _UpdateParam; // 0x210
    chainsaw::FileDetailGuiBehavior::CloseParam* _CloseParam; // 0x218
    via::gui::Panel* _FileListPanel_k__BackingField; // 0x220
    chainsaw::FileDetailGuiBehavior::CursorMark* ListCursorMark; // 0x228
    chainsaw::FileDetailGuiBehavior::ClearMark* ListClearMark; // 0x230
    via::gui::Panel* _ListImagePanel; // 0x238
    via::gui::Texture* _ListTexture; // 0x240
    chainsaw::FileDetailGuiBehavior::MainText* List1PText; // 0x248
    chainsaw::FileDetailGuiBehavior::MainText* List2PText; // 0x250
    chainsaw::FileDetailGuiBehavior::TermText* ListTermText; // 0x258
    via::gui::Panel* FileDetailPanel; // 0x260
    chainsaw::FileDetailGuiBehavior::CursorMark* DetailCursorMark; // 0x268
    chainsaw::FileDetailGuiBehavior::ClearMark* DetailClearMark; // 0x270
    via::gui::Panel* _DetailImagePanel; // 0x278
    via::gui::Texture* _DetailTexture; // 0x280
    via::gui::Text* DetailTitleText; // 0x288
    chainsaw::FileDetailGuiBehavior::MainText* Detail1PText; // 0x290
    chainsaw::FileDetailGuiBehavior::MainText* Detail2PText; // 0x298
    chainsaw::FileDetailGuiBehavior::TermText* DetailTermText; // 0x2a0
    via::gui::Panel* BgPanel; // 0x2a8
    System::Action* OnFeedPageCompleted; // 0x2b0
    System::Action* OnBackPageCompleted; // 0x2b8
    System::Collections::Generic::List_1_chainsaw::FileManager::FileDataBase_* _FileDataBaseList; // 0x2c0
    chainsaw::FileManager::FileDataBase* _CurrTargetFileData; // 0x2c8
    System::String* IdleStateName; // 0x2d0
}; // Size: 0x2d8
#pragma pack(pop)
