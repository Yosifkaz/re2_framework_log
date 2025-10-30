#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_via::GameObject_;
#pragma pack(push, 1)
class chainsaw::PostEffectZoneManager : public AppSingletonBase {
public:
    class UseZoneBitFlags__ {
    }; // Size: 0x0

    class ZoneMode__ {
    }; // Size: 0x0

    class ZoneMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class UseZoneBitFlags : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_via::GameObject_* InGamePostEffectZones; // 0x10
    System::Collections::Generic::List_1_via::GameObject_* EventPostEffectZones; // 0x18
    uint32_t _CurrentUseZoneFlags; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
