#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::CharacterVaporParam : public via::clr::ManagedObject {
public:
    uint32_t _VaporContainerID; // 0x10
    uint32_t _VaporEffectID; // 0x14
}; // Size: 0x18
#pragma pack(pop)
