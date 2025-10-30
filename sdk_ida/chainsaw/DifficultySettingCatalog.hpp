#pragma once
#include "..\System\Guid.hpp"
#include "..\share\CatalogRegisterBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::DifficultySettingCatalog : public share::CatalogRegisterBase {
public:
    class Setting : public via::clr::ManagedObject {
    public:
        int32_t _Difficulty; // 0x10
        char pad_14[0x4];
        System::Guid _DifficultyFlag; // 0x18
        char pad_38[0x10];
    }; // Size: 0x48

    class Setting__ {
    }; // Size: 0x0

    char pad_51[0x7];
    chainsaw::DifficultySettingCatalog::Setting__* _Entries; // 0x58
}; // Size: 0x60
#pragma pack(pop)
