#pragma once
#include ".\DropItemBasementBase.hpp"
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::DropItemBasementRule : public chainsaw::DropItemBasementBase {
public:
    char pad_5c[0x4];
    chainsaw::RuleStratum::StratumBool__* _Rule; // 0x60
}; // Size: 0x68
#pragma pack(pop)
