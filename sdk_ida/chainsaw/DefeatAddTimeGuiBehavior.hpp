#pragma once
#include ".\DefeatAddInfoGuiBehavior.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::Text;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::DefeatAddTimeGuiBehavior : public chainsaw::DefeatAddInfoGuiBehavior {
public:
    class OpenParamTimeObj : public chainsaw::DefeatAddInfoGuiBehavior::OpenParam {
    public:
    }; // Size: 0x6c

    class PlayStatePanelTypeChange__ {
    }; // Size: 0x0

    class PlayStatePanelTypeChange : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _PanelTypeChange; // 0x268
    via::gui::Panel* _PanelAddTimeObj; // 0x270
    via::gui::Text* _TextTimeIncreaseObj; // 0x278
    via::gui::Texture* _TextureTimeIncreaseObjIcon; // 0x280
    via::gui::Texture* _TextureTimeIncreaseIcon; // 0x288
    int32_t _ViewType; // 0x290
    char pad_294[0x4];
}; // Size: 0x298
#pragma pack(pop)
