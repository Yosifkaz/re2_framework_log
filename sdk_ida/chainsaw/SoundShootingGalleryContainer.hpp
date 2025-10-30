#pragma once
#include "..\via\vec3.hpp"
#include ".\SoundGimmickContainer.hpp"
class via::GameObject;
class via::vec3__;
class chainsaw::SoundUpdateTimer;
#pragma pack(push, 1)
class chainsaw::SoundShootingGalleryContainer : public chainsaw::SoundGimmickContainer {
public:
    bool _NotUpdate_k__BackingField; // 0x150
    char pad_151[0xf];
    via::vec3 _PosGramophone; // 0x160
    char pad_17c[0x4];
    uint64_t _GameObjIdGramophone; // 0x180
    uint32_t _EventGramophone; // 0x188
    uint32_t _ReqIdGramophone; // 0x18c
    uint32_t _ReqIdElevator; // 0x190
    int32_t _PlayingPosElevator; // 0x194
    int32_t _PlayingPosGramophone; // 0x198
    char pad_19c[0x4];
    via::GameObject* _ElevatorObj; // 0x1a0
    chainsaw::SoundUpdateTimer* _Timer; // 0x1a8
}; // Size: 0x1b0
#pragma pack(pop)
