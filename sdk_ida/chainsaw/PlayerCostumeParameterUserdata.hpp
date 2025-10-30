#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::PlayerCostumeParameterUserdata::Data_;
class chainsaw::PlayerCostumeParameter;
class System::Collections::Generic::List_1_chainsaw::PlayerCostumeParameterUserdata::CostumeData_;
#pragma pack(push, 1)
class chainsaw::PlayerCostumeParameterUserdata : public chainsaw::AppUserdataBase {
public:
    class CostumeData : public chainsaw::AppObjectBase {
    public:
        uint32_t _CostumeID; // 0x10
        char pad_14[0x4];
        chainsaw::PlayerCostumeParameter* _Parameter; // 0x18
    }; // Size: 0x20

    class CostumeData__ {
    }; // Size: 0x0

    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _CharaID; // 0x10
        char pad_14[0x4];
        chainsaw::PlayerCostumeParameter* _DefaultParam; // 0x18
        System::Collections::Generic::List_1_chainsaw::PlayerCostumeParameterUserdata::CostumeData_* _CostumeDatas; // 0x20
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::PlayerCostumeParameterUserdata::Data_* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
