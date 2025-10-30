#pragma once
#include ".\CheckCanCall.hpp"
class chainsaw::PartnerBaseContext;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::CheckDitstance : public chainsaw::CheckCanCall {
public:
    float _Distance; // 0x10
    bool _IsFar; // 0x14
    char pad_15[0x3];
    chainsaw::PlayerBaseContext* player; // 0x18
    chainsaw::PartnerBaseContext* partner; // 0x20
}; // Size: 0x28
#pragma pack(pop)
