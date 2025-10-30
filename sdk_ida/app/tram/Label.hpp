#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class app::tram::Label : public via::clr::ManagedObject {
public:
    System::String* _Name; // 0x10
    uint32_t _Hash; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
