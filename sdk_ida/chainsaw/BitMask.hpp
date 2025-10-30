#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::BitMask : public via::clr::ManagedObject {
public:
    uint32_t _Mask_k__BackingField; // 0x10
    uint32_t _Shift; // 0x14
    uint32_t _Size; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
