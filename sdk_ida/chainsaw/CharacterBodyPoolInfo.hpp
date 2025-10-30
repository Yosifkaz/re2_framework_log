#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::CharacterBodyPoolInfo : public chainsaw::AppObjectBase {
public:
    chainsaw::CharacterBodyUpdater* _Updater_k__BackingField; // 0x10
    bool _Reserved_k__BackingField; // 0x18
    bool _Used_k__BackingField; // 0x19
    bool _Deleted_k__BackingField; // 0x1a
    bool _DestroyReserved_k__BackingField; // 0x1b
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
