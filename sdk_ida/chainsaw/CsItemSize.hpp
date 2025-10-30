#pragma once
#include "..\System\ValueType.hpp"
#pragma pack(push, 1)
class chainsaw::CsItemSize : public System::ValueType {
public:
    int32_t w; // 0x10
    int32_t h; // 0x14
}; // Size: 0x18
#pragma pack(pop)
