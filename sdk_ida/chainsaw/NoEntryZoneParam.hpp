#pragma once
#include "..\System\Guid.hpp"
#include "..\via\OBB.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::NoEntryZoneParam : public chainsaw::AppObjectBase {
public:
    System::Guid _ID; // 0x10
    char pad_30[0x40];
    via::vec3 _Destination; // 0x70
}; // Size: 0x8c
#pragma pack(pop)
