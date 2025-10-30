#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::SoundMaterialPair : public via::clr::ManagedObject {
public:
    uint32_t _BaseMaterialId_k__BackingField; // 0x10
    uint32_t _RainMaterialId_k__BackingField; // 0x14
    System::String* _BaseMaterialName; // 0x18
    System::String* _RainMaterialName; // 0x20
}; // Size: 0x28
#pragma pack(pop)
