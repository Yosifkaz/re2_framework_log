#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::gui::AppText;
class via::gui::Scale9Grid;
class via::gui::Panel;
class System::Action_1_System::String_;
#pragma pack(push, 1)
class chainsaw::gui::SoundSupportSubTitleGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Panel* _BgPanel; // 0x18
    via::gui::Scale9Grid* _BgS9G; // 0x20
    chainsaw::gui::AppText* _AppText; // 0x28
    bool _IsDispSubtitle; // 0x30
    bool _IsDispSubtitleSoundAssist; // 0x31
    char pad_32[0x6];
    System::Action_1_System::String_* OnStateFinished; // 0x38
}; // Size: 0x40
#pragma pack(pop)
