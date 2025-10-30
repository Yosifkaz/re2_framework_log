#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class System::Random : public via::clr::ManagedObject {
public:
    uint32_t x; // 0x10
    uint32_t y; // 0x14
    uint32_t z; // 0x18
    uint32_t w; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
