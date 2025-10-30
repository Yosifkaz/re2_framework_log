#pragma once
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiApplyParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
class via::gui::ScrollList;
class via::gui::Panel;
class via::gui::Texture;
class System::Action_1_chainsaw::gui::GameOverDecidedResult_;
class via::render::TextureResourceHolder;
class System::String;
class chainsaw::GameOverGuiBehavior;
class System::Collections::Generic::List_1_chainsaw::gui::GameOverDecidedResult_;
#pragma pack(push, 1)
class chainsaw::GameOverGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class ApplyParam : public chainsaw::ChainsawGuiApplyParamBase {
    public:
        int32_t ToFromType; // 0x10
        char pad_14[0x4];
        System::Action* CallbackOnHided; // 0x18
        System::Action* CallbackOnRevealed; // 0x20
    }; // Size: 0x28

    class Apply2Param : public chainsaw::ChainsawGuiApplyParamBase {
    }; // Size: 0x10

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    public:
        System::Action* CallbackOnClosed; // 0x10
        bool IsExitChildMenu; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class BackImageElement : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::Texture* Image; // 0x18
        bool _Visible; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action* CallbackOnOpened; // 0x10
        System::Action_1_chainsaw::gui::GameOverDecidedResult_* CallbackOnDecided; // 0x18
        int32_t GuiKind; // 0x20
        bool IsContinueSavedataGameCleardata; // 0x24
        char pad_25[0x3];
        via::render::TextureResourceHolder* BgTextureHolder; // 0x28
    }; // Size: 0x30

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass57_0 {
    public:
        char pad_0[0x10];
        System::Action* onDeny; // 0x10
        chainsaw::GameOverGuiBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_ENTER; // 0x1e8
    System::String* STATE_EXIT; // 0x1f0
    System::String* STATE_ENTER_FAILED; // 0x1f8
    System::String* STATE_EXIT_FAILED; // 0x200
    System::String* STATE_ENTER_BLACKBACK; // 0x208
    System::String* STATE_EXIT_BLACKBACK; // 0x210
    System::String* STATE_TO_CHILD; // 0x218
    System::String* STATE_FROM_CHILD; // 0x220
    System::String* STATE_MISSIONFAILED_TO_CHILD; // 0x228
    System::String* STATE_MISSIONFAILED_FROM_CHILD; // 0x230
    System::String* STATE_BLACKBACK_TO_CHILD; // 0x238
    System::String* STATE_BLACKBACK_FROM_CHILD; // 0x240
    System::String* STATE_EXIT_CHILD; // 0x248
    System::String* STATE_EXIT_BLACKBACK_CHILD; // 0x250
    System::String* STATE_ENTER_FAILED_BLACKBACK; // 0x258
    System::String* STATE_EXIT_FAILED_BLACKBACK; // 0x260
    System::String* STATE_EXIT_FAILED_BLACKBACK_CHILD; // 0x268
    System::String* STATE_MISSIONFAILED_BLACKBACK_TO_CHILD; // 0x270
    System::String* STATE_MISSIONFAILED_BLACKBACK_FROM_CHILD; // 0x278
    int32_t _CurrStep_k__BackingField; // 0x280
    int32_t _PrevSelectedDecidedResult_k__BackingField; // 0x284
    int32_t _CurrSelectedDecidedResult_k__BackingField; // 0x288
    char pad_28c[0x4];
    chainsaw::GameOverGuiBehavior::OpenParam* _OpenParam; // 0x290
    chainsaw::GameOverGuiBehavior::ApplyParam* _ApplyParam; // 0x298
    chainsaw::GameOverGuiBehavior::Apply2Param* _Apply2Param; // 0x2a0
    chainsaw::GameOverGuiBehavior::CloseParam* _CloseParam; // 0x2a8
    System::Collections::Generic::List_1_chainsaw::gui::GameOverDecidedResult_* _CurrDecideResultList; // 0x2b0
    via::gui::ScrollList* _ScrollList; // 0x2b8
    chainsaw::GameOverGuiBehavior::BackImageElement* _BackImage; // 0x2c0
    int32_t _CurrentDifficulty; // 0x2c8
    int32_t _GuidButtonType; // 0x2cc
    int32_t _DialogDecideResult; // 0x2d0
    char pad_2d4[0x4];
}; // Size: 0x2d8
#pragma pack(pop)
