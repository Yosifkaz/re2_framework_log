#pragma once
#include "..\..\..\AppObjectBase.hpp"
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::group::ShuffleNumberGenerator : public chainsaw::AppObjectBase {
public:
    System::Int32__* _Table; // 0x10
    int32_t _TableLength; // 0x18
    int32_t _TableMax; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
