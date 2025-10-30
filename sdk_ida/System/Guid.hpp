#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::Guid : public System::ValueType {
public:
    uint32_t mData1; // 0x10
    uint16_t mData2; // 0x14
    uint16_t mData3; // 0x16
    uint64_t mData4L; // 0x18
}; // Size: 0x20
#pragma pack(pop)
