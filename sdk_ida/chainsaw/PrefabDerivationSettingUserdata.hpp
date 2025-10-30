#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::PrefabResourceHolder;
#pragma pack(push, 1)
class chainsaw::PrefabDerivationSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class Setting : public via::clr::ManagedObject {
    public:
        int32_t _CharacterKindID; // 0x10
        char pad_14[0x4];
        via::PrefabResourceHolder* _BasePrefab; // 0x18
        via::PrefabResourceHolder* _DerivationPrefab; // 0x20
        via::PrefabResourceHolder* _ResultPrefab; // 0x28
    }; // Size: 0x30

    class Setting__ {
    }; // Size: 0x0

    chainsaw::PrefabDerivationSettingUserdata::Setting__* _SettingList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
