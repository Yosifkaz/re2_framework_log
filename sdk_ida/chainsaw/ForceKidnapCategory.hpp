#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::FlagConditionStrict;
class chainsaw::FlagCondition;
#pragma pack(push, 1)
class chainsaw::ForceKidnapCategory : public via::clr::ManagedObject {
public:
    class ForceKidnapCategoryCondition : public via::clr::ManagedObject {
    public:
        chainsaw::FlagConditionStrict* _StartConditionSettingData; // 0x10
        chainsaw::FlagCondition* _EndConditionSettingData; // 0x18
    }; // Size: 0x20

    class ForceKidnapCategoryCondition__ {
    }; // Size: 0x0

    class ForceKidnapCategorySettings : public via::clr::ManagedObject {
    public:
        chainsaw::ForceKidnapCategory::ForceKidnapCategoryCondition__* _ForceStranglingKidnapCategorySettings; // 0x10
        chainsaw::ForceKidnapCategory::ForceKidnapCategoryCondition__* _ForceQuicklyKidnapCategorySettings; // 0x18
    }; // Size: 0x20

}; // Size: 0x10
#pragma pack(pop)
