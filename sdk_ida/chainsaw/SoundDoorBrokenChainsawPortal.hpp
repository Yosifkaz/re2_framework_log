#pragma once
#include ".\SoundGimmickPortal.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::SoundDoorBrokenChainsawPortal : public chainsaw::SoundGimmickPortal {
public:
    float _OpenObsValue; // 0x80
    float _CloseObsValue; // 0x84
    float _OpenOclValue; // 0x88
    float _CloseOclValue; // 0x8c
    bool _DrawSelf; // 0x90
    char pad_91[0x7];
    via::GameObject* _ObjBefore; // 0x98
    via::GameObject* _ObjAfter; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
