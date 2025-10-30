#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Timer;
class via::gui::Text;
class System::Action;
#pragma pack(push, 1)
class chainsaw::ChapterStartGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t chapterId; // 0x10
        char pad_14[0x4];
        System::Action* callbackOnClosed; // 0x18
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::Timer* _DispTimer_k__BackingField; // 0x1f0
    chainsaw::ChapterStartGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    via::gui::Text* ChapterNameMainDarkText; // 0x200
    via::gui::Text* ChapterNameMainBrightText; // 0x208
    bool _IsForceClose_k__BackingField; // 0x210
    char pad_211[0x7];
}; // Size: 0x218
#pragma pack(pop)
