#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::CheckMercenariesGeneralFlagInfo : public chainsaw::AppObjectBase {
public:
    System::Guid _CheckFlag; // 0x10
}; // Size: 0x30
#pragma pack(pop)
