#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::InventorySaveData;
#pragma pack(push, 1)
class chainsaw::InventorySortTestSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        System::String* Memo; // 0x10
        int32_t CharacterKindID; // 0x18
        char pad_1c[0x4];
        chainsaw::InventorySaveData* InventoryData; // 0x20
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    int32_t _LoadSlotIndex; // 0x20
    char pad_24[0x4];
    chainsaw::InventorySortTestSettingUserdata::Data__* _Datas; // 0x28
}; // Size: 0x30
#pragma pack(pop)
