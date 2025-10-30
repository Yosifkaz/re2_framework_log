#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::Flag32 : public via::clr::ManagedObject {
public:
    uint32_t _Flag; // 0x10
}; // Size: 0x14
#pragma pack(pop)
