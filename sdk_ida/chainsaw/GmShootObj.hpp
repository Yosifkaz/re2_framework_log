#pragma once
#include ".\GmShootObjBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmShootObj : public chainsaw::GmShootObjBase {
public:
    via::GameObject* _DropItemPos; // 0x100
    bool _IsGenerateItemWhenBreak; // 0x108
    bool _CauseOccur; // 0x109
    char pad_10a[0x6];
}; // Size: 0x110
#pragma pack(pop)
