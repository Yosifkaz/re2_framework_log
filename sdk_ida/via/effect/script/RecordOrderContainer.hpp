#pragma once
#include "..\..\Behavior.hpp"
#include "..\..\..\System\Enum.hpp"
class via::effect::script::RecordSystem::RecordOrderList;
class via::effect::script::RecordOrderContainerData;
#pragma pack(push, 1)
class via::effect::script::RecordOrderContainer : public via::Behavior {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    via::effect::script::RecordOrderContainerData* BloodContainer; // 0x50
    via::effect::script::RecordOrderContainerData* ScarContainer; // 0x58
    via::effect::script::RecordSystem::RecordOrderList* BloodOrderList; // 0x60
    via::effect::script::RecordSystem::RecordOrderList* ScarOrderList; // 0x68
    via::effect::script::RecordSystem::RecordOrderList* WaterOrderList; // 0x70
    via::effect::script::RecordSystem::RecordOrderList* FoamOrderList; // 0x78
}; // Size: 0x80
#pragma pack(pop)
