#pragma once
#include "..\share\CatalogRegisterBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::SoundAdditionalCatalogRegister : public share::CatalogRegisterBase {
public:
    class AdditionalPrefab : public via::clr::ManagedObject {
    public:
        uint32_t _AdditionalConteintId; // 0x10
        char pad_14[0x4];
        via::Prefab* _Prefab; // 0x18
    }; // Size: 0x20

    class AdditionalPrefab__ {
    }; // Size: 0x0

    char pad_51[0x7];
    chainsaw::SoundAdditionalCatalogRegister::AdditionalPrefab__* _AdditionalPrefabList; // 0x58
}; // Size: 0x60
#pragma pack(pop)
