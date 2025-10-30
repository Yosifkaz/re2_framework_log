#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::ItemCraftRecipe_;
class System::Collections::Generic::List_1_chainsaw::ItemCraftMaterialCount_;
class System::Collections::Generic::List_1_chainsaw::ItemCraftUniqueMaterial_;
class chainsaw::ContextID;
class System::Collections::Generic::List_1_chainsaw::ItemCraftResultCount_;
class System::Collections::Generic::List_1_chainsaw::gui::CraftMaterialInfo_;
class System::Collections::Generic::List_1_chainsaw::gui::commandmenu::CraftMenuDrawInfo::TempMaterialInfo_;
#pragma pack(push, 1)
class chainsaw::gui::commandmenu::CraftMenuDrawInfo : public chainsaw::AppObjectBase {
public:
    class TempMaterialInfo : public chainsaw::AppObjectBase {
    public:
        int32_t ItemId; // 0x10
        int32_t HasCount; // 0x14
        int32_t RemainingCount; // 0x18
    }; // Size: 0x1c

    class TempMaterialInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    chainsaw::ContextID* User; // 0x10
    int32_t SelectedItemId; // 0x18
    char pad_1c[0x4];
    System::Guid SelectedID; // 0x20
    System::Collections::Generic::List_1_chainsaw::ItemCraftResultCount_* ResultCountList; // 0x40
    System::Collections::Generic::List_1_chainsaw::ItemCraftUniqueMaterial_* UniqueMaterialList; // 0x48
    System::Collections::Generic::List_1_chainsaw::gui::CraftMaterialInfo_* MaterialInfos; // 0x50
    System::Collections::Generic::List_1_chainsaw::gui::commandmenu::CraftMenuDrawInfo::TempMaterialInfo_* _TempMaterialInfos; // 0x58
    System::Collections::Generic::List_1_chainsaw::ItemCraftRecipe_* _GGG; // 0x60
    System::Collections::Generic::List_1_chainsaw::ItemCraftRecipe_* _GGY; // 0x68
    System::Collections::Generic::List_1_chainsaw::ItemCraftRecipe_* _GRY; // 0x70
}; // Size: 0x78
#pragma pack(pop)
