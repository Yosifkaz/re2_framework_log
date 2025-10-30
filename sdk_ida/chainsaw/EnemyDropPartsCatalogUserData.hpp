#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::EnemyDropPartsCatalogUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public via::clr::ManagedObject {
    public:
        class __c {
        }; // Size: 0x0

        int32_t _EnemyDropPartsID; // 0x10
        char pad_14[0x4];
        via::Prefab* _Prefab; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    chainsaw::EnemyDropPartsCatalogUserData::Data__* _DataTable; // 0x20
}; // Size: 0x28
#pragma pack(pop)
