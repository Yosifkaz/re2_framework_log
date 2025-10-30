#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::TimerBase : public via::clr::ManagedObject {
public:
    class CountMode__ {
    }; // Size: 0x0

    class CountMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Mode; // 0x10
    float _TimeLimit; // 0x14
}; // Size: 0x18
#pragma pack(pop)
