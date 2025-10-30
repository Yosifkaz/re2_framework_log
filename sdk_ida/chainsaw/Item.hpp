#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ItemDefiniition;
#pragma pack(push, 1)
class chainsaw::Item : public chainsaw::AppObjectBase {
public:
    chainsaw::ItemDefiniition* __ItemDefine_k__BackingField; // 0x10
    System::Guid _ID; // 0x18
}; // Size: 0x38
#pragma pack(pop)
