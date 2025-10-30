#pragma once
#include ".\ShellBaseAttackInfo.hpp"
#pragma pack(push, 1)
class chainsaw::BombShellAttackInfo : public chainsaw::ShellBaseAttackInfo {
public:
    float _ColliderRadius; // 0x40
}; // Size: 0x44
#pragma pack(pop)
