#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::PhotoModeDLCFilterUserData : public chainsaw::AppUserdataBase {
public:
    int32_t _Type; // 0x20
    int32_t _Priority; // 0x24
    System::Guid _Message; // 0x28
}; // Size: 0x48
#pragma pack(pop)
