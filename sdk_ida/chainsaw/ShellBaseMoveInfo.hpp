#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ShellBaseMoveInfo : public chainsaw::AppObjectBase {
public:
    via::vec3 _Direction; // 0x10
    bool _DrawShellObject; // 0x2c
    char pad_2d[0x3];
}; // Size: 0x30
#pragma pack(pop)
