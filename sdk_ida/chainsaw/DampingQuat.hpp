#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::DampingQuat : public via::clr::ManagedObject {
public:
    char pad_10[0x40];
    bool _IsSphere; // 0x50
}; // Size: 0x51
#pragma pack(pop)
