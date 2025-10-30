#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::RetargetMotionData__;
class chainsaw::RetargetMotionData;
class chainsaw::RetargetMotionWeaponData__;
class chainsaw::RetargetCategoryAndWeaponData__;
#pragma pack(push, 1)
class chainsaw::RetargetMotionAppendSettings : public chainsaw::AppUserdataBase {
public:
    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        uint32_t motBankID; // 0x10
        uint32_t motID; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        int32_t weaponId; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass7_0 {
    public:
        char pad_0[0x10];
        uint32_t categoryIdHash; // 0x10
        int32_t weaponId; // 0x14
    }; // Size: 0x18

    chainsaw::RetargetMotionData__* _RetargetMotionDatas; // 0x20
    bool _UseDefaultMotionData; // 0x28
    char pad_29[0x7];
    chainsaw::RetargetMotionData* _DefaultMotionData; // 0x30
    chainsaw::RetargetMotionWeaponData__* _RetargetMotionWeaponDatas; // 0x38
    chainsaw::RetargetCategoryAndWeaponData__* _RetargetCategoryAndWeaponDatas; // 0x40
}; // Size: 0x48
#pragma pack(pop)
