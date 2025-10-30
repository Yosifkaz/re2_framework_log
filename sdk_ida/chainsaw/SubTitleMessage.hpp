#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::SubTitleMessage : public chainsaw::AppObjectBase {
public:
    System::Guid MessageId; // 0x10
}; // Size: 0x30
#pragma pack(pop)
