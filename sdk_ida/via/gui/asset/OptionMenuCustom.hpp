#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\GUIPath.hpp"
class via::gui::GUIPath_1_via::gui::Text_;
class via::gui::GUIPath_1_via::gui::Texture_;
class via::gui::GUIPath_1_via::gui::Scale9Grid_;
class via::gui::GUIPath_1_via::gui::TextureSet_;
class via::gui::GUIPath_1_via::gui::Rect_;
#pragma pack(push, 1)
class via::gui::asset::OptionMenuCustom : public via::clr::ManagedObject {
public:
    class _ITM_Option_ : public via::gui::GUIPath {
    public:
        via::gui::GUIPath_1_via::gui::Texture_* _0; // 0x28
        via::gui::GUIPath_1_via::gui::Text_* _1; // 0x30
        via::gui::GUIPath_1_via::gui::Texture_* _2; // 0x38
    }; // Size: 0x40

    class _SIL_Menu_ : public via::gui::GUIPath {
    public:
        via::gui::asset::OptionMenuCustom::_ITM_Option_* _0; // 0x28
        via::gui::asset::OptionMenuCustom::_ITM_Option_* _1; // 0x30
        via::gui::asset::OptionMenuCustom::_ITM_Option_* _2; // 0x38
        via::gui::asset::OptionMenuCustom::_ITM_Option_* _3; // 0x40
        via::gui::asset::OptionMenuCustom::_ITM_Option_* _4; // 0x48
        via::gui::GUIPath_1_via::gui::TextureSet_* _5; // 0x50
    }; // Size: 0x58

    class _PNL_OptionMenu_ : public via::gui::GUIPath {
    public:
        via::gui::asset::OptionMenuCustom::_SIL_Menu_* _0; // 0x28
    }; // Size: 0x30

    class _BAR_Bgm_ : public via::gui::GUIPath {
    public:
        via::gui::GUIPath_1_via::gui::TextureSet_* _0; // 0x28
        via::gui::GUIPath_1_via::gui::TextureSet_* _1; // 0x30
        via::gui::GUIPath_1_via::gui::Scale9Grid_* _2; // 0x38
    }; // Size: 0x40

    class _ITM_Bgm_ : public via::gui::GUIPath {
    public:
        via::gui::GUIPath_1_via::gui::Texture_* _0; // 0x28
        via::gui::GUIPath_1_via::gui::Text_* _1; // 0x30
        via::gui::GUIPath_1_via::gui::Text_* _2; // 0x38
    }; // Size: 0x40

    class _SCL_BgmMenu_ : public via::gui::GUIPath {
    public:
        via::gui::asset::OptionMenuCustom::_BAR_Bgm_* _0; // 0x28
        via::gui::GUIPath_1_via::gui::Rect_* _1; // 0x30
        via::gui::asset::OptionMenuCustom::_ITM_Bgm_* _2; // 0x38
    }; // Size: 0x40

    class _PNL_BgmMenu_ : public via::gui::GUIPath {
    public:
        via::gui::asset::OptionMenuCustom::_SCL_BgmMenu_* _0; // 0x28
    }; // Size: 0x30

    class _PNL_Title_ : public via::gui::GUIPath {
    public:
        via::gui::GUIPath_1_via::gui::Texture_* _0; // 0x28
        via::gui::GUIPath_1_via::gui::Text_* _1; // 0x30
    }; // Size: 0x38

    class _PNL_Screen_ : public via::gui::GUIPath {
    public:
        via::gui::GUIPath_1_via::gui::Texture_* _0; // 0x28
        via::gui::GUIPath_1_via::gui::Scale9Grid_* _1; // 0x30
    }; // Size: 0x38

    class _PNL_CheckBox_ : public via::gui::GUIPath {
    public:
        via::gui::GUIPath_1_via::gui::Texture_* _0; // 0x28
        via::gui::GUIPath_1_via::gui::Texture_* _1; // 0x30
        via::gui::GUIPath_1_via::gui::Rect_* _2; // 0x38
    }; // Size: 0x40

    class _PNL_Gauge_ : public via::gui::GUIPath {
    public:
        via::gui::GUIPath_1_via::gui::Rect_* _0; // 0x28
        via::gui::GUIPath_1_via::gui::Rect_* _1; // 0x30
    }; // Size: 0x38

    class _ITM_Result_ : public via::gui::GUIPath {
    public:
        via::gui::GUIPath_1_via::gui::Text_* _0; // 0x28
        via::gui::asset::OptionMenuCustom::_PNL_CheckBox_* _1; // 0x30
        via::gui::asset::OptionMenuCustom::_PNL_Gauge_* _2; // 0x38
    }; // Size: 0x40

    class _SIL_Result_ : public via::gui::GUIPath {
    public:
        via::gui::asset::OptionMenuCustom::_ITM_Result_* _0; // 0x28
        via::gui::asset::OptionMenuCustom::_ITM_Result_* _1; // 0x30
        via::gui::asset::OptionMenuCustom::_ITM_Result_* _2; // 0x38
        via::gui::asset::OptionMenuCustom::_ITM_Result_* _3; // 0x40
        via::gui::asset::OptionMenuCustom::_ITM_Result_* _4; // 0x48
        via::gui::asset::OptionMenuCustom::_ITM_Result_* _5; // 0x50
    }; // Size: 0x58

    class _PNL_Memory_ : public via::gui::GUIPath {
    public:
        via::gui::GUIPath_1_via::gui::Text_* _0; // 0x28
    }; // Size: 0x30

    class _PNL_OptionResult_ : public via::gui::GUIPath {
    public:
        via::gui::asset::OptionMenuCustom::_PNL_Screen_* _0; // 0x28
        via::gui::asset::OptionMenuCustom::_SIL_Result_* _1; // 0x30
        via::gui::asset::OptionMenuCustom::_PNL_Memory_* _2; // 0x38
    }; // Size: 0x40

    class _ITM_Cursor_ : public via::gui::GUIPath {
    public:
        via::gui::GUIPath_1_via::gui::Text_* _0; // 0x28
        via::gui::GUIPath_1_via::gui::Texture_* _1; // 0x30
    }; // Size: 0x38

    class _SCL_Cursor_ : public via::gui::GUIPath {
    public:
        via::gui::asset::OptionMenuCustom::_ITM_Cursor_* _0; // 0x28
    }; // Size: 0x30

    class _PNL_Dialog_ : public via::gui::GUIPath {
    public:
        via::gui::GUIPath_1_via::gui::Scale9Grid_* _0; // 0x28
        via::gui::GUIPath_1_via::gui::Text_* _1; // 0x30
        via::gui::GUIPath_1_via::gui::Text_* _2; // 0x38
        via::gui::asset::OptionMenuCustom::_SCL_Cursor_* _3; // 0x40
    }; // Size: 0x48

    class _PNL_Description_ : public via::gui::GUIPath {
    public:
        via::gui::GUIPath_1_via::gui::Rect_* _0; // 0x28
        via::gui::GUIPath_1_via::gui::Text_* _1; // 0x30
    }; // Size: 0x38

    class _Root_ : public via::gui::GUIPath {
    public:
        via::gui::asset::OptionMenuCustom::_PNL_OptionMenu_* _0; // 0x28
        via::gui::asset::OptionMenuCustom::_PNL_BgmMenu_* _1; // 0x30
        via::gui::asset::OptionMenuCustom::_PNL_Title_* _2; // 0x38
        via::gui::asset::OptionMenuCustom::_PNL_OptionResult_* _3; // 0x40
        via::gui::asset::OptionMenuCustom::_PNL_Dialog_* _4; // 0x48
        via::gui::asset::OptionMenuCustom::_PNL_Description_* _5; // 0x50
    }; // Size: 0x58

}; // Size: 0x10
#pragma pack(pop)
