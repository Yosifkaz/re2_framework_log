#pragma once
#include "..\soundlib\SoundContainerExtensionBase.hpp"
class chainsaw::SoundRoomToneSettings;
class chainsaw::SoundRoomToneContainer;
class chainsaw::SoundRoomToneSettingsListBehavior;
class System::Collections::Generic::List_1_chainsaw::SoundRoomToneSettings_;
#pragma pack(push, 1)
class chainsaw::SoundRoomToneSettingsListBehavior : public soundlib::SoundContainerExtensionBase {
public:
    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        chainsaw::SoundRoomToneSettings* settings; // 0x10
        chainsaw::SoundRoomToneSettingsListBehavior* __4__this; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::List_1_chainsaw::SoundRoomToneSettings_* _RoomToneSettingsList_k__BackingField; // 0x28
    chainsaw::SoundRoomToneContainer* _RoomToneContainer; // 0x30
}; // Size: 0x38
#pragma pack(pop)
