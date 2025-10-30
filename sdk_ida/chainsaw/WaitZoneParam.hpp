#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::WaitZoneParam : public chainsaw::AppObjectBase {
public:
    System::Guid _ID; // 0x10
    char pad_30[0xc];
}; // Size: 0x3c
#pragma pack(pop)
