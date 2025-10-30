#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::CostumeSelectMenu : public chainsaw::AppObjectBase {
public:
    int32_t Kind; // 0x10
    char pad_14[0x4];
    System::Guid Name; // 0x18
    System::Guid Title; // 0x38
    char pad_58[0x18];
}; // Size: 0x70
#pragma pack(pop)
