#pragma once
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::GameStatsDefinition : public via::clr::ManagedObject {
public:
    class StatsType__ {
    }; // Size: 0x0

    class StatsType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
