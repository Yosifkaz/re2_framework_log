#pragma once
#include "..\ChainsawGuiBehaviorBase.hpp"
#include "..\..\System\Enum.hpp"
#include "..\ChainsawGuiOpenParamBase.hpp"
#include "..\ChainsawGuiCloseParamBase.hpp"
class System::Action_1_System::Int32_;
class chainsaw::gui::ShootiongStageSelectGui;
class chainsaw::gui::TokenInfoGui;
#pragma pack(push, 1)
class chainsaw::gui::ShootingGallerySelectMenuGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action_1_System::Int32_* CallbackOnClosed; // 0x10
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Limit__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Limit : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::gui::ShootingGallerySelectMenuGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    int32_t _SelectItemNo; // 0x1f8
    bool _IsDecideMenu; // 0x1fc
    char pad_1fd[0x3];
    int32_t _CurrentLimit; // 0x200
    char pad_204[0x4];
    chainsaw::gui::ShootiongStageSelectGui* _ShootiongStageSelectGui; // 0x208
    chainsaw::gui::TokenInfoGui* _TokenInfoGui; // 0x210
    int32_t _OldCursor; // 0x218
    char pad_21c[0x4];
}; // Size: 0x220
#pragma pack(pop)
