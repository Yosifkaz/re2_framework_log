#pragma once
#include ".\GmOption.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmOptionSmoothWoodBox : public chainsaw::GmOption {
public:
    chainsaw::ContextID* _EnemyContextID; // 0x50
    bool _NoDropWoodBoxB; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
