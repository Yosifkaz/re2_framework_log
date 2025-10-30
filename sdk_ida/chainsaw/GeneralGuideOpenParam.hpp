#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GeneralGuideOpenParam : public chainsaw::AppObjectBase {
public:
    uint32_t _OwnerHash_k__BackingField; // 0x10
    char pad_14[0x4];
    System::String* _OwnerName_k__BackingField; // 0x18
    uint32_t _Priority_k__BackingField; // 0x20
    int32_t ButtonType; // 0x24
    System::Guid GuideMsgId; // 0x28
}; // Size: 0x48
#pragma pack(pop)
