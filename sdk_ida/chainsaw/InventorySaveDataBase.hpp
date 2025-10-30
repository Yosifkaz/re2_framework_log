#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::InventorySaveDataBase : public chainsaw::AppObjectBase {
public:
    System::Guid SetupID; // 0x10
}; // Size: 0x30
#pragma pack(pop)
