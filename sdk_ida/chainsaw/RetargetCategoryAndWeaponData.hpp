#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::RetargetEnableMotionList;
class System::String;
#pragma pack(push, 1)
class chainsaw::RetargetCategoryAndWeaponData : public chainsaw::AppObjectBase {
public:
    System::String* _CategoryId; // 0x10
    uint32_t _CategoryHash; // 0x18
    int32_t _WeaponId; // 0x1c
    chainsaw::RetargetEnableMotionList* _RetargetEnableMotionList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
