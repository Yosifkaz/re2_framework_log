#pragma once
#include "..\via\vec3.hpp"
#include ".\BombShell.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::EmBombShell : public chainsaw::BombShell {
public:
    System::String* _ShieldingCheckTopJointName; // 0x1c8
    uint32_t _ShieldingCheckTopJointNameHash; // 0x1d0
    char pad_1d4[0xc];
    via::vec3 _ShieldingCheckTopOffset; // 0x1e0
    char pad_1fc[0x4];
    via::vec3 _ShieldingCheckLowOffset; // 0x200
    char pad_21c[0x4];
}; // Size: 0x220
#pragma pack(pop)
