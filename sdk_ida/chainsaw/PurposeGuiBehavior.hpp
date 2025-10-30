#pragma once
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\GuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::gui::PurposeGuiWorker;
class System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem_;
class System::Action;
class chainsaw::gui::PurposeGuiItem;
class via::GameObject;
class chainsaw::gui::CenterPurposeGuiWorker;
#pragma pack(push, 1)
class chainsaw::PurposeGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParamSide : public chainsaw::PurposeGuiBehavior::OpenParamBase {
    public:
        System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem_* SubProgressItems; // 0x18
    }; // Size: 0x20

    class OpenParamCenter : public chainsaw::PurposeGuiBehavior::OpenParamBase {
    public:
        System::Action* onFinished; // 0x18
    }; // Size: 0x20

    class OpenParamCenterSub : public chainsaw::PurposeGuiBehavior::OpenParamBase {
    public:
        class __c {
        }; // Size: 0x0

        System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem_* SubProgressItems; // 0x18
    }; // Size: 0x20

    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class OpenParamBase : public chainsaw::GuiOpenParamBase {
    public:
        chainsaw::gui::PurposeGuiItem* MainPurposeItem; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass43_0 {
    public:
        char pad_0[0x10];
        chainsaw::PurposeGuiBehavior::OpenParamCenterSub* param; // 0x10
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::gui::PurposeGuiItem* _CurrGuiPurposeItem_k__BackingField; // 0x1f0
    System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem_* _CurrGuiSubProgressItems_k__BackingField; // 0x1f8
    int32_t _CurrOpenType_k__BackingField; // 0x200
    bool __IsNeedUpdatePurpose_k__BackingField; // 0x204
    char pad_205[0x3];
    via::GameObject* _GuiControllerGameObj_k__BackingField; // 0x208
    chainsaw::PurposeGuiBehavior::OpenParamSide* _OpenParamSide; // 0x210
    chainsaw::PurposeGuiBehavior::OpenParamCenter* _OpenParamCenter; // 0x218
    chainsaw::PurposeGuiBehavior::OpenParamCenterSub* _OpenParamCenterSub; // 0x220
    chainsaw::gui::PurposeGuiWorker* _PurposeGuiLeft; // 0x228
    chainsaw::gui::CenterPurposeGuiWorker* _CenterPurposeGui; // 0x230
}; // Size: 0x238
#pragma pack(pop)
