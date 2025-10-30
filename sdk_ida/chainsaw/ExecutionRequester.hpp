#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::ExecutionRequester : public via::clr::ManagedObject {
public:
    System::String* _Key_k__BackingField; // 0x10
    uint32_t _LastFrame_k__BackingField; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
