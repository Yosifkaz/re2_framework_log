#pragma once
#include ".\RichTutorialWindowGuiStateEnterParam.hpp"
#include ".\RichTutorialWindowGuiStateBase.hpp"
#include ".\RichTutorialWindowGuiStateExitParam.hpp"
#include "..\..\System\Enum.hpp"
class System::Action;
class chainsaw::gui::RichTutorialWindowListState;
class System::Collections::Generic::Dictionary_2_chainsaw::RichTutorialTextureID_via::render::TextureResourceHol11954852933351954333;
class System::Collections::Generic::Dictionary_2_chainsaw::RichTutorialMovieID_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::gui::RichTutorialWindowListState : public chainsaw::gui::RichTutorialWindowGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::RichTutorialWindowGuiStateEnterParam {
    }; // Size: 0x14

    class ExitParam : public chainsaw::gui::RichTutorialWindowGuiStateExitParam {
    }; // Size: 0x14

    class __c__DisplayClass19_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::RichTutorialWindowListState* __4__this; // 0x10
        int32_t texId; // 0x18
        char pad_1c[0x4];
        System::Action* action; // 0x20
        int32_t movId; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::RichTutorialWindowListState* __4__this; // 0x10
        int32_t textureID; // 0x18
        char pad_1c[0x4];
        System::Action* action; // 0x20
        int32_t movieID; // 0x28
    }; // Size: 0x2c

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _StateType_k__BackingField; // 0x18
    int32_t _CurrStep_k__BackingField; // 0x1c
    bool _IsPlayMovie; // 0x20
    char pad_21[0x3];
    int32_t _PageNo; // 0x24
    System::Collections::Generic::Dictionary_2_chainsaw::RichTutorialTextureID_via::render::TextureResourceHol11954852933351954333* _TextureHolderTable; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::RichTutorialMovieID_System::Boolean_* _MovieHolderTable; // 0x30
}; // Size: 0x38
#pragma pack(pop)
