#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class System::String;
class System::Type;
#pragma pack(push, 1)
class chainsaw::SleepComponents : public chainsaw::AppBehaviorBase {
public:
    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* ComponentName; // 0x50
    int32_t Target; // 0x58
    char pad_5c[0x4];
    System::Type* _ComponentType; // 0x60
}; // Size: 0x68
#pragma pack(pop)
