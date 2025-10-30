#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::ContextID;
class chainsaw::GmElevator;
class chainsaw::GmOptionSleep;
class via::gui::Memo;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmBarvatorGate : public chainsaw::GmOMUnitBase {
public:
    chainsaw::ContextID* BarvatorID; // 0x90
    float Offset; // 0x98
    char pad_9c[0x4];
    chainsaw::GmElevator* _Elev; // 0xa0
    chainsaw::GmOptionSleep* _Sleep; // 0xa8
    via::gui::Memo* _Memo; // 0xb0
    via::GameObject* _ArrowUp; // 0xb8
    via::GameObject* _ArrowDown; // 0xc0
    int32_t _Floor; // 0xc8
    int32_t _UpDown; // 0xcc
}; // Size: 0xd0
#pragma pack(pop)
