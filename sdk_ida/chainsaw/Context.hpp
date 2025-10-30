#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::OccupiedInfo;
class chainsaw::ContextID;
class System::String;
#pragma pack(push, 1)
class chainsaw::Context : public chainsaw::AppObjectBase {
public:
    chainsaw::OccupiedInfo* _OccupiedInfo_k__BackingField; // 0x10
    System::String* _Error_k__BackingField; // 0x18
    uint32_t _ErrorFlag_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::ContextID* _ID; // 0x28
}; // Size: 0x30
#pragma pack(pop)
