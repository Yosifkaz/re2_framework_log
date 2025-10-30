#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::character::ch1e0z0::IgnoreParentInfo : public via::clr::ManagedObject {
public:
    chainsaw::ContextID* ContextID; // 0x10
    float Timer; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
