#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyGroupInstructionInfoBase : public via::clr::ManagedObject {
public:
    int32_t type; // 0x10
}; // Size: 0x14
#pragma pack(pop)
