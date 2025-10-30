#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::PoolableGuiCatalogUserdata : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _GuiType; // 0x10
        char pad_14[0x4];
        via::Prefab* _Prefab; // 0x18
        int32_t _PoolCapacity; // 0x20
        bool _OverrideEnable; // 0x24
        char pad_25[0x3];
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    chainsaw::PoolableGuiCatalogUserdata::Data__* _DataTable; // 0x20
}; // Size: 0x28
#pragma pack(pop)
