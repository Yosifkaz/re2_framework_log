#pragma once
#include "..\AppGuiObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::MercenariesDefine::StageKind_;
class via::gui::Text;
class via::gui::Panel;
class via::gui::Texture;
class via::gui::HitArea;
class System::Action;
#pragma pack(push, 1)
class chainsaw::gui::mcranking::StageTabGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class __c__DisplayClass27_0 {
    public:
        char pad_0[0x10];
        int32_t stage; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _Tab; // 0x10
    via::gui::Text* _StageText0; // 0x18
    via::gui::Text* _StageText1; // 0x20
    via::gui::Texture* _AllowLTex; // 0x28
    via::gui::Texture* _AllowRTex; // 0x30
    via::gui::Text* _AllowLKeyText; // 0x38
    via::gui::Text* _AllowRKeyText; // 0x40
    via::gui::HitArea* _AllowLHitArea; // 0x48
    via::gui::HitArea* _AllowRHitArea; // 0x50
    System::Action* _OnTransitLeftFinished; // 0x58
    System::Action* _OnTransitRightFinished; // 0x60
    int32_t _SelectedIndex; // 0x68
    char pad_6c[0x4];
    System::Collections::Generic::List_1_chainsaw::MercenariesDefine::StageKind_* _StageList; // 0x70
}; // Size: 0x78
#pragma pack(pop)
