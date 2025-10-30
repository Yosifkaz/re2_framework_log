#pragma once
#include ".\TimelineEventGUIBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::TimelineEventGUI_Common : public chainsaw::TimelineEventGUIBase {
public:
    class InitialSettingParam : public via::clr::ManagedObject {
    public:
        class StateSetting : public via::clr::ManagedObject {
        public:
            System::String* PanelName; // 0x10
            System::String* PlayState; // 0x18
        }; // Size: 0x20

        class StateSetting__ {
        }; // Size: 0x0

        System::String* CheckFlagKeyName; // 0x10
        chainsaw::TimelineEventGUI_Common::InitialSettingParam::StateSetting__* StateSettings; // 0x18
    }; // Size: 0x20

    int32_t _EventId; // 0x60
    char pad_64[0x4];
    System::String* _NamePanelMain; // 0x68
    System::String* _PlayStatePanelMain; // 0x70
    chainsaw::TimelineEventGUI_Common::InitialSettingParam* _InitialSetting; // 0x78
    via::gui::Panel* _PanelMain; // 0x80
}; // Size: 0x88
#pragma pack(pop)
