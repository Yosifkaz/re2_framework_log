#pragma once
#include ".\AttackUserData.hpp"
#pragma pack(push, 1)
class chainsaw::collision::GrappleUserData : public chainsaw::collision::AttackUserData {
public:
    int32_t _GrapplePriority; // 0xb0
}; // Size: 0xb4
#pragma pack(pop)
