#pragma once
#include ".\ShellBaseMoveInfo.hpp"
#pragma pack(push, 1)
class chainsaw::BulletShellMoveInfo : public chainsaw::ShellBaseMoveInfo {
public:
    float _RandomRadius; // 0x30
    float _RandomRadius_Fit; // 0x34
}; // Size: 0x38
#pragma pack(pop)
