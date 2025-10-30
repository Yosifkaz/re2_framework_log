#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::NpcActionUpdaterUnit;
class System::String;
#pragma pack(push, 1)
class chainsaw::NpcHolder : public chainsaw::AppObjectBase {
public:
    int32_t _Type; // 0x10
    int32_t _PartnerID; // 0x14
    System::String* _Key; // 0x18
    chainsaw::NpcActionUpdaterUnit* __Unit_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
