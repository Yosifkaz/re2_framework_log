#pragma once
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::gui::DispFileState;
class chainsaw::gui::PopupGuiStateBase;
#pragma pack(push, 1)
class chainsaw::ItemGetPopupGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParamBase : public chainsaw::GuiOpenParamBase {
    }; // Size: 0x10

    class FileGetParam : public chainsaw::ItemGetPopupGuiBehavior::OpenParamBase {
    public:
        int32_t FileID; // 0x10
    }; // Size: 0x14

    class ItemGetParam : public chainsaw::ItemGetPopupGuiBehavior::OpenParamBase {
    public:
        int32_t ItemID; // 0x10
    }; // Size: 0x14

    class NoticeParam : public chainsaw::GuiOpenParamBase {
    public:
        int32_t Type; // 0x10
    }; // Size: 0x14

    class NoticeType__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NoticeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    bool _IsForceClose_k__BackingField; // 0x1ec
    char pad_1ed[0x3];
    chainsaw::gui::PopupGuiStateBase* _CurrState; // 0x1f0
    chainsaw::gui::DispFileState* _DispFileState; // 0x1f8
    chainsaw::ItemGetPopupGuiBehavior::FileGetParam* _FileGetParam; // 0x200
    chainsaw::ItemGetPopupGuiBehavior::ItemGetParam* _ItemGetParam; // 0x208
    chainsaw::ItemGetPopupGuiBehavior::NoticeParam* _NoticeParam; // 0x210
}; // Size: 0x218
#pragma pack(pop)
