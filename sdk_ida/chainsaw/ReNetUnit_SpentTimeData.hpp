#pragma once
#include ".\ReNetUnitBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::Npc::PositioningType_chainsaw::ReNetUnit_SpentTimeDat12862796903265242173;
#pragma pack(push, 1)
class chainsaw::ReNetUnit_SpentTimeData : public chainsaw::ReNetUnitBase {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        uint64_t CurrStartTime; // 0x10
        bool IsMeasuring; // 0x18
        char pad_19[0x7];
        int64_t TotalTime; // 0x20
    }; // Size: 0x28

    class Unit__ {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_chainsaw::Npc::PositioningType_chainsaw::ReNetUnit_SpentTimeDat12862796903265242173* _Datas; // 0x10
}; // Size: 0x18
#pragma pack(pop)
