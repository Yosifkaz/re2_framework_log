#pragma once
#include "..\System\Guid.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::FreeValueBase : public via::clr::ManagedObject {
public:
    System::Guid ValueGuid; // 0x10
    System::String* ValueName; // 0x30
}; // Size: 0x38
#pragma pack(pop)
