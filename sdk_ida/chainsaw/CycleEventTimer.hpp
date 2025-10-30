#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::CycleEventTimer : public via::clr::ManagedObject {
public:
    class OperationType__ {
    }; // Size: 0x0

    class OperationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Action* OnFunc; // 0x10
    int32_t _OperationType; // 0x18
    float _CycleTime; // 0x1c
    float _CycleTimeNow; // 0x20
    bool _IsStop; // 0x24
    char pad_25[0x3];
}; // Size: 0x28
#pragma pack(pop)
