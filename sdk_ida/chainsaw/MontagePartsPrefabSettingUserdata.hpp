#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
class System::String;
class via::PrefabResourceHolder;
#pragma pack(push, 1)
class chainsaw::MontagePartsPrefabSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class PartsPrefabInfo : public via::clr::ManagedObject {
    public:
        System::String* _Key; // 0x10
        via::PrefabResourceHolder* _Prefab; // 0x18
    }; // Size: 0x20

    class PartsPrefabInfo__ {
    }; // Size: 0x0

    class CharacterPrefabInfo : public via::clr::ManagedObject {
    public:
        int32_t _KindID; // 0x10
        char pad_14[0x4];
        chainsaw::MontagePartsPrefabSettingUserdata::PartsPrefabInfo__* _PartsList; // 0x18
    }; // Size: 0x20

    class CharacterPrefabInfo__ {
    }; // Size: 0x0

    via::PrefabResourceHolder* _BasePrefab; // 0x20
    chainsaw::MontagePartsPrefabSettingUserdata::CharacterPrefabInfo__* _CharacterPrefabList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
