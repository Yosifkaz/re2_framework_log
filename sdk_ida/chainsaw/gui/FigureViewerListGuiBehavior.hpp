#pragma once
#include "..\..\System\Nullable_1_via\gui\ListInputDirection_.hpp"
#include "..\ChainsawGuiBehaviorBase.hpp"
#include "..\ChainsawGuiCloseParamBase.hpp"
#include "..\ChainsawGuiOpenParamBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::gui::FigureViewerListGuiBehavior;
class System::Action_1_chainsaw::BonusMenuGuiBehavior::Menu_;
class chainsaw::FigureSetting;
class System::Predicate_1_chainsaw::FigureSetting_;
class System::Action;
class chainsaw::FigureTabSetting__;
class System::Guid__;
class chainsaw::FigureSetting__;
class System::Collections::Generic::Dictionary_2_chainsaw::FigureId_chainsaw::FigureProgress_;
class via::gui::Panel;
class via::gui::ScrollList;
class via::gui::ScrollGrid;
class via::gui::Text;
class System::Int32__;
class System::UInt32___;
#pragma pack(push, 1)
class chainsaw::gui::FigureViewerListGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action_1_chainsaw::BonusMenuGuiBehavior::Menu_* CallbackOnClosed; // 0x10
        System::Action* OpenCall; // 0x18
        System::Action_1_chainsaw::BonusMenuGuiBehavior::Menu_* CallbackOnTransitionExShop; // 0x20
    }; // Size: 0x28

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass44_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::FigureViewerListGuiBehavior* __4__this; // 0x10
        int32_t i; // 0x18
        char pad_1c[0x4];
        System::Predicate_1_chainsaw::FigureSetting_* __9__0; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass56_0 {
    public:
        char pad_0[0x10];
        bool hasCp12; // 0x10
        char pad_11[0x7];
        chainsaw::gui::FigureViewerListGuiBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass56_1 {
    public:
        char pad_0[0x10];
        chainsaw::FigureSetting* a; // 0x10
        chainsaw::FigureSetting* b; // 0x18
    }; // Size: 0x20

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::gui::FigureViewerListGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    System::Guid__* _TabMsgList; // 0x1f8
    chainsaw::FigureSetting__* _Settings; // 0x200
    chainsaw::FigureTabSetting__* _TabSettings; // 0x208
    System::Collections::Generic::Dictionary_2_chainsaw::FigureId_chainsaw::FigureProgress_* _CurrProgress; // 0x210
    via::gui::ScrollList* _TabList; // 0x218
    via::gui::ScrollGrid* _ScrollGrid; // 0x220
    via::gui::Text* _Page; // 0x228
    via::gui::Text* _Caption; // 0x230
    via::gui::Panel* _FigureLoad; // 0x238
    int32_t _CurrentTabIndex; // 0x240
    int32_t _CurrentGridIndex; // 0x244
    int32_t _CurrFigId; // 0x248
    int32_t _CurrIndex; // 0x24c
    int32_t _OffsetIndex; // 0x250
    int32_t _FigureNum; // 0x254
    System::Int32__* _FigureNumCategory; // 0x258
    System::UInt32___* _GridSize; // 0x260
    System::Nullable_1_via::gui::ListInputDirection_ _OldListInputDirection; // 0x268
    int32_t _NextMenu; // 0x280
    bool _IsCalledByTab; // 0x284
    bool _IsOpenCall; // 0x285
    char pad_286[0x2];
}; // Size: 0x288
#pragma pack(pop)
