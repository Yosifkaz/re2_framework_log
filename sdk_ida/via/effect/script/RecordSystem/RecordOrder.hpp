#pragma once
#include "..\..\..\..\System\Enum.hpp"
#include "..\..\..\clr\ManagedObject.hpp"
class via::effect::script::RecordSystem::DecalOrder;
class System::String;
class via::effect::script::RecordSystem::StampOrder;
#pragma pack(push, 1)
class via::effect::script::RecordSystem::RecordOrder : public via::clr::ManagedObject {
public:
    class OrderTypeEnum__ {
    }; // Size: 0x0

    class OrderTypeEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* Comment; // 0x10
    uint32_t UniqueId; // 0x18
    int32_t OrderType; // 0x1c
    via::effect::script::RecordSystem::StampOrder* Stamp; // 0x20
    via::effect::script::RecordSystem::DecalOrder* Decal; // 0x28
}; // Size: 0x30
#pragma pack(pop)
