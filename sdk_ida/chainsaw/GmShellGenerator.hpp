#pragma once
#include ".\ShellGeneratorBase.hpp"
class System::String;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmShellGenerator : public chainsaw::ShellGeneratorBase {
public:
    char pad_50[0x50];
    int32_t WeaponID; // 0xa0
    char pad_a4[0x4];
    System::String* AttackKey; // 0xa8
    via::GameObject* _UserMain; // 0xb0
    via::GameObject* _UserSub; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
