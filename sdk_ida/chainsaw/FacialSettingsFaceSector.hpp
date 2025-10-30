#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::FacialSettingsFaceSector : public chainsaw::AppObjectBase {
public:
    System::Guid _Flag; // 0x10
}; // Size: 0x30
#pragma pack(pop)
