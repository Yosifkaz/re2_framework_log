#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::DampingMat4 : public via::clr::ManagedObject {
public:
    char pad_10[0xd0];
    bool _IsSphere; // 0xe0
}; // Size: 0xe1
#pragma pack(pop)
