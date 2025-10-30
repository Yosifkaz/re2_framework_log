#pragma once
#include "..\..\System\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::SoundIdSelectorAttribute : public System::Attribute {
public:
    int32_t _CategoryIndex_k__BackingField; // 0x10
    char pad_14[0x4];
    System::String* _CategoryName_k__BackingField; // 0x18
    System::String* _CategoryIndexPropName_k__BackingField; // 0x20
    int32_t _GroupCategoryIndex_k__BackingField; // 0x28
    char pad_2c[0x4];
    System::String* _GroupIdPropName_k__BackingField; // 0x30
    System::String* _AssetPropName_k__BackingField; // 0x38
    bool _SelectFromSameGameObject_k__BackingField; // 0x40
    bool _SelectFromRelatedPrefab_k__BackingField; // 0x41
    bool _SelectFromRelatedScene_k__BackingField; // 0x42
    char pad_43[0x5];
    System::String* _MacroCategory_k__BackingField; // 0x48
    System::String* _MacroCategoryPropName_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
