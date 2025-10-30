#pragma once
#include ".\ShellBaseMoveInfo.hpp"
#pragma pack(push, 1)
class chainsaw::ThrowingShellMoveInfo : public chainsaw::ShellBaseMoveInfo {
public:
    float _COR; // 0x30
    float _StopSpeed; // 0x34
}; // Size: 0x38
#pragma pack(pop)
