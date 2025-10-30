#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class app::tram::TramNodeHash : public via::clr::ManagedObject {
public:
    uint32_t Data; // 0x10
    uint32_t Group; // 0x14
    uint32_t Node; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
