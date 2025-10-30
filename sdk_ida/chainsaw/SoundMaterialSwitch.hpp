#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::SoundMaterialSwitch : public via::clr::ManagedObject {
public:
    uint32_t _MaterialId_k__BackingField; // 0x10
    char pad_14[0x4];
    System::String* _MaterialName; // 0x18
    uint32_t _SwitchId; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
