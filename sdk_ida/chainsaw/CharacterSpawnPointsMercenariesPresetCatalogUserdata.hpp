#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class chainsaw::CharacterSpawnPointsMercenariesPresetUserdata;
#pragma pack(push, 1)
class chainsaw::CharacterSpawnPointsMercenariesPresetCatalogUserdata : public chainsaw::AppUserdataBase {
public:
    class Data : public via::clr::ManagedObject {
    public:
        System::String* _KeyName; // 0x10
        uint32_t _KeyNameHash; // 0x18
        char pad_1c[0x4];
        chainsaw::CharacterSpawnPointsMercenariesPresetUserdata* _SpawnPointsPresetUserdata; // 0x20
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    chainsaw::CharacterSpawnPointsMercenariesPresetCatalogUserdata::Data__* _DataTable; // 0x20
}; // Size: 0x28
#pragma pack(pop)
