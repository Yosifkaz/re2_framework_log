#pragma once
#include "..\..\UserData.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::relib::effect::EVRefVFXTable;
class System::Collections::Generic::List_1_via::relib::effect::EVRefVFXTableContainer::EVRefVFXTableData_;
#pragma pack(push, 1)
class via::relib::effect::EVRefVFXTableContainer : public via::UserData {
public:
    class EVRefVFXTableData : public via::clr::ManagedObject {
    public:
        int32_t ID; // 0x10
        char pad_14[0x4];
        via::relib::effect::EVRefVFXTable* Table; // 0x18
    }; // Size: 0x20

    class EVRefVFXTableData__ {
    }; // Size: 0x0

    via::relib::effect::EVRefVFXTable* DefaultTable; // 0x20
    System::Collections::Generic::List_1_via::relib::effect::EVRefVFXTableContainer::EVRefVFXTableData_* TableDataList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
