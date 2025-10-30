#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MapFloorModel : public chainsaw::AppObjectBase {
public:
    int32_t _ID_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Guid _Name_k__BackingField; // 0x18
}; // Size: 0x38
#pragma pack(pop)
