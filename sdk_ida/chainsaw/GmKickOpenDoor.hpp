#pragma once
#include ".\GmDoor.hpp"
class System::Boolean__;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GmKickOpenDoor : public chainsaw::GmDoor {
public:
    int32_t Rno1; // 0x1e0
    float _CurRot; // 0x1e4
    float _OldRot; // 0x1e8
    char pad_1ec[0x4];
    via::Joint* _Joint; // 0x1f0
    float _OpenSpeed; // 0x1f8
    float _OpenValue; // 0x1fc
    float _CloseTimer; // 0x200
    char pad_204[0x4];
    System::Boolean__* _NeedKeepOpenSelf; // 0x208
}; // Size: 0x210
#pragma pack(pop)
