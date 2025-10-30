#pragma once
#include ".\GmInterstice1Motion.hpp"
class chainsaw::GmIntersticeAndDeadBody;
class chainsaw::CharacterContext;
class chainsaw::GmOptionContextID;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmIntersticeAndDeadBody : public chainsaw::GmInterstice1Motion {
public:
    class __c__DisplayClass7_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmIntersticeAndDeadBody* __4__this; // 0x10
        chainsaw::CharacterContext* cc; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    int32_t _Rno; // 0x100
    char pad_104[0x4];
    chainsaw::GmOptionContextID* _Option; // 0x108
    chainsaw::CharacterContext* _Dead; // 0x110
}; // Size: 0x118
#pragma pack(pop)
