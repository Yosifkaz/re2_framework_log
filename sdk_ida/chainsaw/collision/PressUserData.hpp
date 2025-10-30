#pragma once
#include ".\HitUserDataRoot.hpp"
#pragma pack(push, 1)
class chainsaw::collision::PressUserData : public chainsaw::collision::HitUserDataRoot {
public:
    int32_t _GroupID; // 0xa0
}; // Size: 0xa4
#pragma pack(pop)
