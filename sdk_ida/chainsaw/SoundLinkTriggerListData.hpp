#pragma once
#include "..\soundlib\SoundContainerExtensionDataBase.hpp"
class chainsaw::SoundLinkTrigger__;
class System::Type;
#pragma pack(push, 1)
class chainsaw::SoundLinkTriggerListData : public soundlib::SoundContainerExtensionDataBase {
public:
    System::Type* _ExtensionType_k__BackingField; // 0x20
    chainsaw::SoundLinkTrigger__* _LinkTriggerList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
