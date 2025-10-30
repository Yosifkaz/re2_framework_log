#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GimmickCore;
#pragma pack(push, 1)
class chainsaw::CustomSoundSupportBase : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno; // 0x54
    System::Guid _MessageID; // 0x58
}; // Size: 0x78
#pragma pack(pop)
