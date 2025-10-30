#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::KeyBindSingleSaveData : public via::clr::ManagedObject {
public:
    uint32_t Command; // 0x10
    int32_t PrimaryKey; // 0x14
    int32_t SecondaryKey; // 0x18
    int32_t ThirdKey; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
