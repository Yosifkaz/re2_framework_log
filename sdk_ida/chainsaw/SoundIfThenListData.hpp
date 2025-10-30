#pragma once
#include "..\soundlib\SoundContainerExtensionDataBase.hpp"
class System::Type;
class chainsaw::SoundIfThen__;
#pragma pack(push, 1)
class chainsaw::SoundIfThenListData : public soundlib::SoundContainerExtensionDataBase {
public:
    System::Type* _ExtensionType_k__BackingField; // 0x20
    chainsaw::SoundIfThen__* _IfThenList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
