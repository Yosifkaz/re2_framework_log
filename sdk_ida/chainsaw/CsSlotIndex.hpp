#pragma once
#include "..\System\ValueType.hpp"
#pragma pack(push, 1)
class chainsaw::CsSlotIndex : public System::ValueType {
public:
    int32_t Row; // 0x10
    int32_t Column; // 0x14
}; // Size: 0x18
#pragma pack(pop)
