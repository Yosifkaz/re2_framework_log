#pragma once
#include "..\ValueType.hpp"
#pragma pack(push, 1)
class System::Threading::SpinWait : public System::ValueType {
public:
    int32_t _count; // 0x10
}; // Size: 0x14
#pragma pack(pop)
