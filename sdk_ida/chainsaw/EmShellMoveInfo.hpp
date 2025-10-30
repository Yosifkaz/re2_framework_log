#pragma once
#include ".\ShellBaseMoveInfo.hpp"
#pragma pack(push, 1)
class chainsaw::EmShellMoveInfo : public chainsaw::ShellBaseMoveInfo {
public:
    float _RandomRadius; // 0x30
    float _COR; // 0x34
    float _StopSpeed; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
