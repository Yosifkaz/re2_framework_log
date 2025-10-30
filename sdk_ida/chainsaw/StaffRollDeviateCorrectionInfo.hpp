#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#pragma pack(push, 1)
class chainsaw::StaffRollDeviateCorrectionInfo : public chainsaw::AppObjectBase {
public:
    float _BgmRate; // 0x10
    int32_t _LineNumber; // 0x14
    System::Nullable_1_System::Single_ _WhiteLineAdjustFrame; // 0x18
}; // Size: 0x30
#pragma pack(pop)
