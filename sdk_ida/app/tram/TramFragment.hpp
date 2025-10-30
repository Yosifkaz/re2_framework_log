#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class app::tram::TramData;
#pragma pack(push, 1)
class app::tram::TramFragment : public via::clr::ManagedObject {
public:
    float Frame; // 0x10
    char pad_14[0x4];
    app::tram::TramData* Data; // 0x18
}; // Size: 0x20
#pragma pack(pop)
