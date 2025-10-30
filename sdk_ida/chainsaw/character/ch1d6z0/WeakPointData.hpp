#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::character::ch1d6z0::WeakPointData : public via::clr::ManagedObject {
public:
    int32_t _WeakPointType; // 0x10
    char pad_14[0x4];
    System::String* _GameObjectName; // 0x18
    System::String* _RequestSetName; // 0x20
}; // Size: 0x28
#pragma pack(pop)
