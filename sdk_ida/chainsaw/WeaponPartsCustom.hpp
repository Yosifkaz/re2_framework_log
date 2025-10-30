#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::WeaponPartsCustomSingleData;
class System::Collections::Generic::List_1_chainsaw::WeaponPartsCustomSingleData_;
#pragma pack(push, 1)
class chainsaw::WeaponPartsCustom : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        chainsaw::WeaponPartsCustomSingleData* data; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::List_1_chainsaw::WeaponPartsCustomSingleData_* _Datas; // 0x10
}; // Size: 0x18
#pragma pack(pop)
