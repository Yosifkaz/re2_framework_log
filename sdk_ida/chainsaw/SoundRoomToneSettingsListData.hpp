#pragma once
#include "..\soundlib\SoundContainerExtensionDataBase.hpp"
class System::Type;
class chainsaw::SoundRoomToneSettings__;
#pragma pack(push, 1)
class chainsaw::SoundRoomToneSettingsListData : public soundlib::SoundContainerExtensionDataBase {
public:
    System::Type* _ExtensionType_k__BackingField; // 0x20
    chainsaw::SoundRoomToneSettings__* _SettingsList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
