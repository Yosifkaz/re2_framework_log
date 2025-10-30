#pragma once
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiApplyParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class System::Action;
class chainsaw::GuiType__;
class System::Func_1_System::Boolean_;
class System::Action_1_chainsaw::ChapterEndGuiDefine::MenuType_;
#pragma pack(push, 1)
class chainsaw::ChapterEndGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class ApplyParam : public chainsaw::ChainsawGuiApplyParamBase {
    public:
        int32_t NextMode; // 0x10
    }; // Size: 0x14

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    public:
        System::Action* CallbackOnClosed; // 0x10
    }; // Size: 0x18

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Func_1_System::Boolean_* IsInputPhase; // 0x10
        System::Action* CallbackOnActivated; // 0x18
        System::Action_1_chainsaw::ChapterEndGuiDefine::MenuType_* CallbackOnDecided; // 0x20
    }; // Size: 0x28

    class Mode__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::ChapterEndGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    chainsaw::ChapterEndGuiBehavior::ApplyParam* _ApplyParam; // 0x1f8
    chainsaw::ChapterEndGuiBehavior::CloseParam* _CloseParam; // 0x200
    int32_t prevMode; // 0x208
    int32_t currMode; // 0x20c
    chainsaw::GuiType__* IngameMenuGuiTypes; // 0x210
}; // Size: 0x218
#pragma pack(pop)
