#pragma once
#include ".\GmAutoDoor.hpp"
class via::motion::TreeLayer;
#pragma pack(push, 1)
class chainsaw::GmAutoDoorMotion : public chainsaw::GmAutoDoor {
public:
    via::motion::TreeLayer* _Layer; // 0x1b8
    float _MaxFrame; // 0x1c0
    float _OldFrame; // 0x1c4
}; // Size: 0x1c8
#pragma pack(pop)
