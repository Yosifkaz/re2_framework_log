#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::NameHashPair : public via::clr::ManagedObject {
public:
    chainsaw::NameHash* NameHash1; // 0x10
    chainsaw::NameHash* NameHash2; // 0x18
}; // Size: 0x20
#pragma pack(pop)
